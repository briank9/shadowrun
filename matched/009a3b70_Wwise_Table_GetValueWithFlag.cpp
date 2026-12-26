// STATUS: MATCH
// FUNCTION: 009a3b70
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Finds the value of a game parameter for a game object, else the common value; also gives out whether it was the object's own.
// NAME: Wwise::RTPCMgr_GetValue
struct Key { int a, b; Key(int x, int y) : a(x), b(y) {} };
struct Map { int* Find(Key k); int* Find2(int a, int b); };
struct Table { int pad00; Map m_map; bool Get(int k1, int k2, int& out, bool& flag); };
bool Table::Get(int k1, int k2, int& out, bool& flag) {
    Key k(k1, k2); int* p = m_map.Find(k); if (p) { out = *p; flag = k2 != 0; return true; } if (k2 != 0) { flag = false; k.b = 0; p = m_map.Find(k); if (p) { out = *p; return true; } } return false;
}
