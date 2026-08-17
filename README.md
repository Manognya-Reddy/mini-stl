# mini-stl

Basic implementation of Vector, Stack and Queue from scratch.

## Why vector doubles capacity

If vector grew by just 1 each time you push_back, it would have to reallocate and copy everything on literally every single insertion, that's O(n) every time = O(n^2) overall for n insertions. Instead when it doubles capacity (2 -> 4 -> 8 -> 16...), reallocations happen less and less often as the vector gets bigger. This gives amortized O(1) push_back on average even though individual pushes that trigger a resize are O(n). Doubling is a good balance, if you grow too slowly you resize too often, if you grow too fast you waste memory.

## Why list is slower despite O(1) insertion

Linked list insertion is O(1) but each node is a separate memory allocation scattered randomly across heap memory. So when you iterate through a list, the CPU cache can't predict what's next and has to keep fetching from main memory (cache misses). Vector on the other hand stores everything contiguously, so iterating over it is very cache friendly, and modern CPUs are heavily optimized for sequential memory access. In practice this makes vector faster than list for most operations even though list's Big-O looks better on paper.

## Cache locality

Cache locality basically means storing data that's used together, close together in memory. Vector<T> is stored as one continuous block of memory so array[i] and array[i+1] are literally next to each other. When the CPU loads array[i] it also loads nearby memory into cache automatically (this is called a cache line), so array[i+1] is probably already in cache when you access it. This is why looping over a vector is fast — you barely ever have to go to slow main memory.

## Iterator invalidation

Because Vector reallocates memory when it grows past capacity, any pointer/iterator/reference you took before the resize is now pointing to freed memory (the old array got deleted). So if you do something like:

```
auto it = vec.begin();
vec.push_back(5); // might trigger resize
*it; // could be invalid now if resize happened
```

This is a very common bug. Same thing happens with erase() in real implementations, all iterators after the erased element become invalid. Always be careful modifying a vector while holding iterators/pointers into it.

## How to run

```
g++ -std=c++11 -Iinclude tests/test_stl.cpp -o test_run
./test_run
```
