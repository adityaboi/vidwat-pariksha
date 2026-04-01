import time
import networkx as nx
import matplotlib.pyplot as plt

class Graph:
    def __init__(self,n):
        self.n = n
        self.graph = []
        for i in range(0,n):
            self.graph.append([])

    def add_edge(self,vertex,edge):
        self.graph[vertex].append(edge)
        self.graph[edge].append(vertex)

    def bfs(self,starting_point):
        #creating if visited list
        visited = []
        for i in range(0,self.n):
            visited.append(False)

        answer = []
        #the points which are visited
        lista = []
        
        lista.append(starting_point)
        visited[starting_point ] = True
        while(len(lista)>0):
            v = lista.pop(0)
            answer.append(v)
            
            for i in self.graph[v]:
                if not visited[i]:
                    lista.append(i)
                    visited[i] = True
               
        return answer      


def vis(graph, start):
    print("Visualization starting")
    traversal = graph.bfs(start)
    print("BFS order:", traversal)

    plane = nx.Graph()
    for u in range(graph.n):
        for v in graph.graph[u]:
            plane.add_edge(u, v)

    # Use a fixed layout so the nodes don't jump around
    pos = nx.spring_layout(plane)
    
    plt.ion() # Interactive mode on
    fig, ax = plt.subplots(figsize=(8, 6))

    visited_nodes = []

    for current_node in traversal:
        visited_nodes.append(current_node)
        
        # Build the color list by checking EVERY node in the graph
        # This ensures the color index matches the node name index
        node_colors = []
        for n in plane.nodes():
            if n == current_node:
                node_colors.append("red")       # Current node being visited
            elif n in visited_nodes:
                node_colors.append("lightgreen") # Already visited
            else:
                node_colors.append("lightgray")  # Not yet visited
        
        ax.clear()
        nx.draw(
            plane, pos, 
            with_labels=True, 
            node_color=node_colors, 
            edge_color="gray", 
            node_size=800,
            ax=ax
        )
        
        plt.title(f"BFS: Visiting Node {current_node}\nOrder: {visited_nodes}")
        plt.pause(1.5) # Reduced pause for better flow

    plt.ioff()
    plt.show()
    print(traversal)

g = Graph(4)
g.add_edge(0,1)
g.add_edge(1,2)
g.add_edge(2,3)
g.add_edge(3,0)

vis(g,0)
#print(g.cycle(0))
'''
g1 = Graph(5)
g1.add_edge(0,1)
g1.add_edge(0,2)
g1.add_edge(2,3)
g1.add_edge(2,4)
g1.add_edge(1,3)

#g1.bfs(0)
#print(g1.cycle(0))

g2 = Graph(6)
g2.add_edge(0,1)
g2.add_edge(1,3)
g2.add_edge(1,2)
g2.add_edge(2,4)
g2.add_edge(4,5)

#g2.bfs(0)
'''