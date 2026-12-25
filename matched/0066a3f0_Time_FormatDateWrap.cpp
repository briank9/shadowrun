// STATUS: MATCH
// DOES: [Text] Writes the date of the object, 8 hours earlier, as text into the given buffer.
// Callee 0x66a300 is called as a thiscall member on this (ecx stays live), like sister 0066a3d0.
struct TimeVal {
    unsigned __int64 val;
    void __thiscall FormatDateString(unsigned __int64 t, int a, int b);
    void FormatDateWrap(int a, int b);
};
// FUNCTION: 0066a3f0
void TimeVal::FormatDateWrap(int a, int b) {
    FormatDateString(val - 0x7080, a, b);
}
