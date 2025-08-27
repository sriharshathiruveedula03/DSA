#include <gtest/gtest.h>
#include "BFS.h"

TEST(BFSTest, HandlesEmptyGraph) {
    Graph g;
    std::vector<int> result = g.BFS(0);
    EXPECT_TRUE(result.empty());
}

TEST(BFSTest, HandlesSingleNode) {
    Graph g;
    g.addNode(0);
    std::vector<int> result = g.BFS(0);
    EXPECT_EQ(result.size(), 1);
    EXPECT_EQ(result[0], 0);
}

TEST(BFSTest, HandlesConnectedGraph) {
    Graph g;
    g.addEdge(0, 1);
    g.addEdge(1, 2);
    std::vector<int> result = g.BFS(0);
    EXPECT_EQ(result.size(), 3);
    EXPECT_EQ(result[0], 0);
    EXPECT_EQ(result[1], 1);
    EXPECT_EQ(result[2], 2);
}