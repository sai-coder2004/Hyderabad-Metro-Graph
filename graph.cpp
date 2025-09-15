#include <bits/stdc++.h>
using namespace std;

class graph {
protected:
    int l;
    int no_of_stations;
    shared_ptr<unordered_map<string,int>> node;     
    shared_ptr<vector<vector<float>>> distance;        

public:
    graph() {
        l = 0;
        no_of_stations = 0;
        node = make_shared<unordered_map<string,int>>();
        distance = make_shared<vector<vector<float>>>();
    }

    graph(int no_of_stations) {
        this->no_of_stations = no_of_stations;
        l = 0;
        node = make_shared<unordered_map<string,int>>();
        distance = make_shared<vector<vector<float>>>(no_of_stations, vector<float>(no_of_stations, 1e8));
        for(int i=0; i<no_of_stations; i++){
            (*distance)[i][i] = 0;
        }
    }

    virtual void add_node(string s) {}
    virtual void flloyd_warshell() {}
    virtual void add_edge(string s1,string s2,float dis) {}
     shared_ptr<unordered_map<string,int>> getNode() const { return node; }
    shared_ptr<vector<vector<float>>> getDistance() const { return distance; }
    int getL() const { return l; }
    int getStationCount() const { return no_of_stations; }

    virtual ~graph() {
        //cout << "graph\n";
    }
};

class manager : public graph {
public:
    manager(int no_of_stations) : graph(no_of_stations) {}

    void add_node(string s) override {
        (*node)[s] = l;
        l++;
    }

    void flloyd_warshell() override {
        for(int via=0; via<no_of_stations; via++){
            for(int i=0; i<no_of_stations; i++){
                for(int j=0; j<no_of_stations; j++){
                    if((*distance)[i][via]<1e8 && (*distance)[via][j]<1e8)
                        (*distance)[i][j] = min((*distance)[i][j], (*distance)[i][via] + (*distance)[via][j]);
                }
            }
        }
    }

    void add_edge(string s1,string s2, float dis) override {
        int u = (*node)[s1];
        int v = (*node)[s2];
        (*distance)[u][v] = dis;
        (*distance)[v][u]=dis;
    }

    ~manager() {
        //cout << "manager\n";
    }
};

class user : public graph {
public:
    user(shared_ptr<unordered_map<string,int>> nodeRef,
         shared_ptr<vector<vector<float>>> distRef,
         int lVal, int nVal) {
        this->node = nodeRef;
        this->distance = distRef;
        this->l = lVal;
        this->no_of_stations = nVal;
    }

    void list_all_stations() {
        int i = 1;
        for(auto &it : *node) {
            cout << i << ". " << it.first << endl;
            i++;
        }
    }

    void cnt_stations() {
        cout << no_of_stations << endl;
    }

    void short_distance(string s1, string s2) {
        int u = (*node)[s1];
        int v = (*node)[s2];
        cout << "The Minimum distance between " << s1 << " and " << s2 << " is " << (*distance)[u][v] << endl;
    }

    ~user() {
        //cout << "user\n";
    }
};
