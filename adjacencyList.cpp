#include<iostream>
#include <vector>
#include<list>
using namespace std;
vector<list<int>> graph; // graph // Each index in the vector represents a vertex.
//AND Each list at that index stores neighboring vertices
int v ; // no of vertices
void add_edge(int src,int dest,bool bi_dir = true){
    graph[src].push_back(dest); // well it is a array of vectors--> so this line means
    // that put destoination at the src that is src is a index of and destination is also an index
    // so we put index of one in another to create an edge eg adj[1].push_back(2)
    // means that put 2 at index 1 because 2 is the neighbour of 1
    if(bi_dir){
        graph[dest].push_back(src);
    }
}
void display(){
    for(int i=0;i<graph.size();i++){
        cout<<i<<" -> ";
        for(auto el : graph[i]){
            cout<<el<<" , ";
        } 
        cout<<endl;
    }
}
int main(){
    cout<<"no of vertices";
    cin>> v;
    graph.resize(v,list<int> ()); //Creates a vector of v(no of vertices) empty lists
    //initial graph stage = { {}, {}, {}, {}, {}, {}, {} }
    cout<<"no of edges";
    int e;
    cin>> e;
    while(e--){
        int src,dest;
        cin>>src>>dest;
        add_edge(src,dest); // unweighted undirected graph
        //add_edge(src,dest,false); // unweighted directed graph
    }
    display();

}
// unweighted undirected graph
//input
// no of vertices7
// no of edges7
// 0 2
// 0 1
// 1 5
// 5 2
// 2 3
// 3 6
// 6 4

//output
// 0 -> 2 , 1 , 
// 1 -> 0 , 5 ,
// 2 -> 0 , 5 , 3 , 
// 3 -> 2 , 6 ,
// 4 -> 6 ,
// 5 -> 1 , 2 ,
// 6 -> 3 , 4 ,


//unweighted directed graph
//input
// no of vertices7
// no of edges7
// 0 1
// 1 5
// 0 2
// 5 2
// 3 2
// 6 3
// 6 4

//output
// 0 -> 1 , 2 , 
// 1 -> 5 ,
// 2 ->
// 3 -> 2 ,
// 4 ->
// 5 -> 2 ,
// 6 -> 3 , 4 ,