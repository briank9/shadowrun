// STATUS: MATCH
// DOES: [Player] Returns the tech item with the given number that a character has (list at offset 0x8b0), or null.
struct MapSub_007d85a0 { int getVal(); };
struct MapNode_007d85a0 { char pad[0x10]; MapSub_007d85a0 m_10; };
struct Iter_007d85a0 { int pad; MapNode_007d85a0* cur; MapNode_007d85a0* end; };
struct Map_007d85a0 { void find(Iter_007d85a0* out, const unsigned char* key); };
struct Actor_7d85a0 { char pad[0x8b0]; Map_007d85a0 m_map; int fn(unsigned char key); };
// FUNCTION: 007d85a0
int Actor_7d85a0::fn(unsigned char key)
{
    Iter_007d85a0 it;
    m_map.find(&it, &key);
    if (it.cur != it.end)
        return it.cur->m_10.getVal();
    return 0;
}
