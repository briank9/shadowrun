// STATUS: MATCH
// FLAGS: /O2 /Gy /EHs-c- /GS-
struct W { void* vt; unsigned r, crc; W(unsigned seed); unsigned GetCRC() const; };
struct Node { int f0; Node* next; void Ser(W& s); unsigned Crc(int flags); };
// DOES: [Reflection] CRC32 over the serialized tree of a class; flag bit 0 stops after the first class, otherwise the parents are included.
// FUNCTION: 00a4c7b0
unsigned Node::Crc(int flags) {
    W s(0);
    const bool walk = (flags & 1) == 0;
    for (Node* p = this; p != 0; ) { p->Ser(s); Node* n; if (walk) n = p->next; else n = 0; p = n; }
    return s.GetCRC();
}
