/*
GRAPH TRAVERSAL refers to the process of visiting (checking and / or updating) each vertex(node) in a graph.

sequence of steps know as Graph traversal algorithim can be used to traverse a graph

TWO ALGORITHIM OF GRAPH TRAVERSAL ARE :
-->Breadth First Search(BFS)->Queue DS  ===> in BFS , we start with anode and start exploring its connected nodes. the same  process is repeted with all the connecting nodes until all the nodes are visited.
-->Depth First Search (DFS) -> Stack DS

EXPLORING A VERTEX (NODE)-> visiting all the connected vertices(Exploration)



BFS spanning tree(method--1)
-we can start with any source node
- lets start with 0
- try to construct a tree with 0 as the root
- mark all the sideways or duplicatre edges(above a node) as dashed
- this constructed tree is called as BFS spanning tree
- Level order traversal of bfs spanning tree is a valid BFS traversal of a graph


BFS TRAVERSAL (method -2)
- we can start with any source node
- lets start with 0 and insert it in the queue
- visit all the connected vertices and enqueue then for exploration
- 0 is now explored lets go to the next in queue(1)
- repete the same for other elements in the the queue



=> there can be multiple BFS result for a given graph

*/






