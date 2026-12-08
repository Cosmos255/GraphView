//#include "node.hpp"
#include <vector>
#include <queue>
#include <stdexcept>
#include <array>
#include <alghoritms>


struct Node{
    int id;
    int value;

    std::vector<int> adjacent;
    /*
    more data stuff like weight and idk
    */
    Node() = default;
    Node(int id, int value) : id(id), value(value){} // Constructor
};


struct Edge{
    int from; //index in an array
    int to; //index in an array
    int distance; //idk weight stuff

    Edge() = default;
    Edge(int f, int t) : from(f), to(t), distance(1){}
};

std::queue<int> empty_spaces;
std::vector<Node> verticies;
std::vector<Edge> edges;


void create_node(int value){
    if(empty_spaces.size()){
        int indx = empty_spaces.front();
        empty_spaces.pop();
        verticies[indx] = Node(indx, value);
    }else{
        verticies.emplace_back(verticies.size(), value);
    }
}


void create_edge(int from, int to){
    //check theyr positive and that there is a value at that position
    if(from >= verticies.size() || from < 0){
        throw std::runtime_error("From node doesnt exist");
    }

    if(to >= verticies.size() || to < 0){
        throw std::runtime_error("To node doesnt exist");
    }

    verticies[from].adjacent.push_back(to);
    verticies[to].adjacent.push_back(from);

    edges.emplace_back(from, to);
}

void delete_node(int id){
    //implement the std::pair to store active and shit

    for(int adj : verticies[id].adjacent){
        auto it = std::find(verticies[adj].adjacent.begin(), verticies[adj].adjacent.end(), id);
        if(it != verticies[adj].adjacent.end()){
            std::swap(it, verticies[adj].adjacent.end()-1);
        }
    }


}

//i could also use an index idk
void delete_Edge(int from, int to){

}

