// STATUS: MATCH (gen_clusters: H59)
// DOES: [Containers] Returns the block of a queue at which an iterator stands; each block holds one entry and the block table is used as a ring.
// VS2005 deque iterator operator* with _DEQUESIZ 1 (elements of 16+ bytes): block = off; wrap at the map size;
// return map[block] (the element pointer).
struct E { int d[5]; };
struct Deq { int al; E** map; unsigned mapsize; };
struct It { Deq* c; unsigned off; E& operator*() const; };

// FUNCTION: 00454420
E& It::operator*() const { unsigned b = off / 1; unsigned o = off & 0; if (c->mapsize <= b) b -= c->mapsize; return c->map[b][o]; }
