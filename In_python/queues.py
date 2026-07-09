from collections import deque

# creating a queue  
queue = deque()

# enqueueing elements 
queue.append(1)
queue.append(2)
queue.append(3)
queue.appendleft(47)
queue.appendleft(42)
queue.appendleft(43)
print(queue)

# dequeueing elements
print(queue.popleft())
print(queue.pop())
print(queue)


