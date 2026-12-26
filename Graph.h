#pragma once
#include <string>
#include <vector>
#include <unordered_map>
#include <cstddef>

using NodeID = long long;
using EdgeID = long long;

struct Node {
    NodeID id;
    std::string name;
    double latitude;
    double longitude;
};
struct Edge {
    EdgeID id;
    NodeID to;
    double distance;
    bool is_closed = false;
};

class Graph {

private:
    std::unordered_map<NodeID, Node> nodes;
    std::unordered_map<NodeID, std::vector<Edge>> adjacency_list;
public:
    bool add_node(const Node& node);

    bool add_edge(NodeID from, const Edge& edge);

    bool has_node(NodeID id) const;

    const std::vector<Edge>& get_neighbors(NodeID id) const;
    
    std::size_t get_node_count() const;

    std::size_t get_edge_count() const; 

    void print_graph() const;
};