// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [AI] Works out the place of a key in a hash table from the key, a fixed number and the size of the table.
// NAME: HashTable_BucketOf_00602850
struct O { char pad[0x20]; unsigned mask, limit; unsigned F(const unsigned* p) const; };
// FUNCTION: 00602850
unsigned O::F(const unsigned* p) const { unsigned m = mask; unsigned h = (*p ^ 0xdeadbeef) & m; if (limit <= h) h -= (m >> 1) + 1; return h; }
