// STATUS: MATCH
// DOES: [Network] Writes a network name with a number into a message or reads it from one, with one bit in front that tells whether the number is unset.
struct Hd { int a; unsigned b; };
struct X { char pad[0x48]; Hd h; };
struct Stream { int x; int mode; void Read(bool* v); void Write(bool* v); void Read(X* v); void Write(X* v); void SerOpt(X* h); };
// FUNCTION: 00646480
void Stream::SerOpt(X* h) {
    if (mode == 2) { bool isNull; Read(&isNull); if (!isNull) Read(h); }
    else { bool isNull = h->h.a == 0 && h->h.b == 0x80000000; Write(&isNull); if (!isNull) Write(h); }
}
