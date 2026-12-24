// STATUS: MATCH
// DOES: [Network] Creates the list of world versions for a connection.
// NAME: sr::WorldUpdateVersionManager::WorldUpdateVersionManager
struct Node { Node* next; Node* prev; int v; };
struct Alloc0 {};
struct List {
    Alloc0 al;
    Node* head;
    unsigned size;
    Node* Buynode();
    List() { head = Buynode(); size = 0; }
    ~List();
};
struct H1 { unsigned b; H1() : b(0x80000000) {} };
struct SB { bool f; char pad[0x54 - 0x15]; H1 h; }; struct Mid : SB { virtual void g(); Mid() { f = false; } }; struct Sub : Mid { void g(); };
struct IdBase { char pad[0x44]; };
struct Conn : IdBase { H1 id; };
__int64 Time_Now();
double Time_ToSeconds(const __int64* t);

namespace Netlib {
struct DyconetConnectionIndex {
    int field_0;
    List list;
    Sub s;

    float rate;
    double time;
    int field_68;
    DyconetConnectionIndex(Conn* c);
};

// FUNCTION: 00861580
DyconetConnectionIndex::DyconetConnectionIndex(Conn* c)
{
    H1* p = c ? &c->id : 0;
    s.h = *p;
    s.f = false;
    field_0 = 0;
    rate = 0.1f;
    __int64 now = Time_Now();
    time = Time_ToSeconds(&now);
    field_68 = 0;
}
}
