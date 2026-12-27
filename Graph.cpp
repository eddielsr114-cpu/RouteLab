#include "Graph.h"
#include <stdexcept>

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

std::size_t Graph::get_node_count() const {
    return nodes.size();
}

const std::vector<Edge>& Graph::get_neighbors(NodeID id) const {
    if (!has_node(id)) {
        throw std::out_of_range("Node does not exist");
    }
    return adjacency_list.at(id);
}