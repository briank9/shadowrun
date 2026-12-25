// STATUS: MATCH
// DOES: [Player] Returns the spell with the given number that a character has (list at offset 0x8ec), or null.
struct MapSub_007d8860 { int getVal(); };
struct MapNode_007d8860 { char pad[0x10]; MapSub_007d8860 m_10; };
struct Iter_007d8860 { int pad; MapNode_007d8860* cur; MapNode_007d8860* end; };
struct Map_007d8860 { void find(Iter_007d8860* out, const unsigned char* key); };
struct MapObj_7d8860 { char pad[0x8ec]; Map_007d8860 m_map; int fn(unsigned char key); };
// FUNCTION: 007d8860
int MapObj_7d8860::fn(unsigned char key)
{
    Iter_007d8860 it;
    m_map.find(&it, &key);
    if (it.cur != it.end)
        return it.cur->m_10.getVal();
    return 0;
}
