cmake_minimum_required(VERSION 3.31)
project(class_project)

set(CMAKE_CXX_STANDARD 20)

add_executable(class_project main.cpp
        heap_sort/HeapSort.hpp
        heap_sort/HeapSortApp.hpp
        stack/Stack.hpp
        stack/StackApp.hpp
        queue/queue.hpp
        queue/QueueApp.hpp
        priority_queue/PriorityQueue.hpp
        priority_queue/ProrityQueueApp.hpp
)
