// STATUS: MATCH (gen_clusters: H32)
// DOES: [Containers] Returns the address of the entry of a queue at which an iterator stands: the blocks hold four 4-byte entries each.
// VS2005 deque iterator operator* (_DEQUESIZ 4): block = off / 4; wrap at the map size; &map[block][off % 4].
struct Deq { int al; int** map; unsigned mapsize; };
struct It { Deq* c; unsigned off; int& operator*() const; };

// FUNCTION: 004929c0
int& It::operator*() const
{
    unsigned b = off / 4; unsigned o = off & 3;
    if (c->mapsize <= b) b -= c->mapsize;
    return c->map[b][o];
}
