class Node:
    def __init__(self,data):
        self.data = data
        self.next = None

# creating nodes 
Node1 = Node(1)      
Node2 = Node(2)      
Node3 = Node(3) 
Node4 = Node(3) 

# Linking nodes 

Node1.next = Node2
Node2.next = Node3
Node3.next = Node4

# Function to traverse and print the linked list
def print_linked_list(head):
    current = head
    while current is not None:
        print(current.data)
        current = current.next

# Traverse and print the linked list starting from Node1
print_linked_list(Node1)