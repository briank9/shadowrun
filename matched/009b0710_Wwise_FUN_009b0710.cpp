// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Sets the second switch in the settings of a child of a switch container; adds settings when there are none yet.
// NAME: Wwise::SwitchCntr_SetNodeByte1_009b0710
struct MapVal { unsigned char b0; unsigned char b1; int m_4; int m_8; int m_c; };
struct MapNode { MapNode* pNext; unsigned long key; MapVal val; };
struct MapList {
    MapNode* m_pFirst;
    MapVal* Exists(unsigned long key) {
        for (MapNode* p = m_pFirst; p != 0; p = p->pNext) { if (p->key == key) return &p->val; } return 0;
    }
    MapVal* Set(unsigned long key, MapVal val);   // 0x009affd0
};
struct MapOwner { char pad[0xe0]; MapList m_list; int SetField(unsigned long key, unsigned char val); };
// FUNCTION: 009b0710
int MapOwner::SetField(unsigned long key, unsigned char val) {
    MapVal* p = m_list.Exists(key);
    if (p) { p->b1 = val; }
    else { MapVal v; v.b1 = val; v.b0 = 0; v.m_4 = 0; v.m_c = 0; v.m_8 = 0;
    if (!m_list.Set(key, v)) return 2; }
    return 1;
}
