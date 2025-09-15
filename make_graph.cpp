#include<bits/stdc++.h>
#include "graph.cpp"
using namespace std;
int main(){
   manager m(23);
   m.add_node("JNTU college");
   m.add_node("Kukatpally");
   m.add_node("Bharat Nagar");
   m.add_node("ESI Hospital");
   m.add_node("S.R.Nagar");
   m.add_node("Ammerpet");
   m.add_node("Hitech City");
   m.add_node("Raidurg");
   m.add_node("Peddama gudi");
   m.add_node("Yusufguda");
   m.add_node("Khairatabad");
   m.add_node("Nampally");
   m.add_node("MG Bus Station");
   m.add_node("Rasoolpura");
   m.add_node("JBS Parade ground");
   m.add_node("Musheerabad");
   m.add_node("Narayana guda");
   m.add_node("Musarambagh");
   m.add_node("Chaitanyapuri");
   m.add_node("LB Nagar");
   m.add_node("Mettuguda");
   m.add_node("NGRI");
   m.add_node("Nagole");
   m.add_edge("JNTU college","Kukatpally",1.5);
   m.add_edge("Bharat Nagar","Kukatpally",2);
   m.add_edge("Bharat Nagar","ESI Hospital",1);
   m.add_edge("S.R.Nagar","ESI Hospital",0.5);
   m.add_edge("S.R.Nagar","Ammerpet",0.5);
   m.add_edge("Yusufguda","Ammerpet",1);
   m.add_edge("Yusufguda","Peddama gudi",3);
   m.add_edge("Hitech City","Peddama gudi",2);
   m.add_edge("Hitech City","Raidurg",0.5);
   m.add_edge("Rasoolpura","Ammerpet",3);
   m.add_edge("Rasoolpura","JBS Parade ground",1);
   m.add_edge("Musheerabad","JBS Parade ground",2);
   m.add_edge("Musheerabad","Narayana guda",3);
   m.add_edge("MG Bus Station","Narayana guda",1);
   m.add_edge("MG Bus Station","Nampally",2);
   m.add_edge("Khairatabad","Nampally",2);
   m.add_edge("Khairatabad","Ammerpet",2);
   m.add_edge("Mettuguda","JBS Parade ground",1);
   m.add_edge("Mettuguda","NGRI",2);
   m.add_edge("Nagole","NGRI",2);
   m.add_edge("MG Bus Station","Musarambagh",2);
   m.add_edge("Chaitanyapuri","Musarambagh",1);
   m.add_edge("Chaitanyapuri","LB Nagar",1);
   m.flloyd_warshell();


    user u(m.getNode(), m.getDistance(), m.getL(), m.getStationCount());

    cout<<1<<". "<<"no_of_stations"<<endl;
    cout<<2<<". "<<"stations_list"<<endl;
    cout<<3<<". "<<"get_shortest_distance"<<endl;
    int x;
    cout<<"Enter your choice : ";
    cin>>x;
    if(x==1)u.cnt_stations();
    else if(x==2)u.list_all_stations();
    else if(x==3){
        string s1,s2;
        cout<<"Enter Source : "<<endl;
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        getline(cin,s1);
        cout<<"Enter Destination : "<<endl;
        getline(cin,s2);
        u.short_distance(s1,s2);
    }
    else cout<<"Invalid Choice"<<endl;
}