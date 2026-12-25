// STATUS: MATCH
// NAME: NodeTestThread::NodeTestThread
// DOES: [Debug] Creates the thread that tests the handles of objects.
// Same shape as 00466400 with another string literal and vtable.
extern const char g_unlisted_4684_str2[];
struct Base46b { Base46b(const char* n); virtual void x0(); };
struct Ov46b : Base46b {
    Ov46b() : Base46b(g_unlisted_4684_str2) {}
    virtual void b0();
    Ov46b* Init();
};
inline void* operator new(unsigned int, void* p) { return p; }
// FUNCTION: 0046b580
Ov46b* Ov46b::Init() { return new (this) Ov46b(); }
