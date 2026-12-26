// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Sets the value at offset 0xc in the settings of a child of a switch container; adds settings when there are none yet.
// NAME: Wwise::SwitchCntr_SetNodeValueC_009b07a0
struct MapVal { unsigned char b0; unsigned char b1; int m_4; int m_8; int m_c; };
struct MapNode { MapNode* pNext; unsigned long key; MapVal val; };
struct MapList {
    MapNode* m_pFirst;
    MapVal* Exists(unsigned long key) {
        for (MapNode* p = m_pFirst; p != 0; p = p->pNext) { if (p->key == key) return &p->val; } return 0;
    }
    MapVal* Set(unsigned long key, MapVal val);   // 0x009affd0
};
struct MapOwner { char pad[0xe0]; MapList m_list; int SetField(unsigned long key, int val); };
// FUNCTION: 009b07a0
int MapOwner::SetField(unsigned long key, int val) {
    MapVal* p = m_list.Exists(key);
    if (p) { p->m_c = val; }
    else { MapVal v; v.b1 = 0; v.b0 = 0; v.m_4 = 0; v.m_c = val; v.m_8 = 0;
    if (!m_list.Set(key, v)) return 2; }
    return 1;
}
