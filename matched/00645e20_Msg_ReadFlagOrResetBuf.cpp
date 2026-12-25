// STATUS: MATCH
// DOES: [Network] Writes a 64-bit number into a message or reads it from one, with one bit in front that tells whether it is unset.
struct Hd { int a; unsigned b; };
struct Stream { int x; int mode; void Read(bool* v); void Write(bool* v); void Read(Hd* v); void Write(Hd* v); void SerOpt(Hd* h); };
// FUNCTION: 00645e20
void Stream::SerOpt(Hd* h) {
    if (mode == 2) { bool isNull; Read(&isNull); if (!isNull) Read(h); }
    else { bool isNull = h->a == 0 && h->b == 0x80000000; Write(&isNull); if (!isNull) Write(h); }
}
