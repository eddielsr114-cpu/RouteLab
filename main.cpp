#include "Graph.h"
#include <iostream>
int main()
{

    Graph graph;
    Node a{1, "A", 0.0, 0.0};
    std::cout << std::boolalpha;
    std::cout << graph.has_node(1) << "\n";
    std::cout << graph.add_node(a) << "\n";
    std::cout << graph.has_node(1) << "\n";
    std::cout << graph.add_node(a) << "\n";
    std::cout << "Node count: "
              << graph.get_node_count() << "\n";
    const auto &neighbors = graph.get_neighbors(1);

    std::cout << "Neighbor count: "
              << neighbors.size() << "\n";

    Node b{2, "B", 1.0, 1.0};
    graph.add_node(b);
    std::cout << "Node count: "
              << graph.get_node_count() << "\n";
    const auto &neighbors_b = graph.get_neighbors(2);
    std::cout << "Neighbor count for node B: "
              << neighbors_b.size() << "\n";

    return 0;
}