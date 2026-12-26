#include "Graph.h"

bool Graph::has_node(NodeID id) const{
       return nodes.find(id) != nodes.end();
}
bool Graph::add_node(const Node& node) {
    if (has_node(node.id)) {
        return false; // Node already exists
    }
    nodes[node.id] = node;
    adjacency_list[node.id] = std::vector<Edge>(); // Initialize empty adjacency list for the new node
    return true;
}