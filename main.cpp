#include "Graph.h"
#include <iostream>
int main() {

    Graph graph;
    Node a{1,"A", 0.0, 0.0};
    std::cout<< std::boolalpha;
    std::cout << graph.has_node(1) << "\n";
    std::cout << graph.add_node(a) <<"\n";    
    std::cout << graph.has_node(1) << "\n";
    std::cout << graph.add_node(a) <<"\n";   


    return 0;
}