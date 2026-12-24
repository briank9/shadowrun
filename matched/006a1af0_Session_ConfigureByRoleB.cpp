// STATUS: MATCH twin of 006a1a30
// DOES: [Network] Reads or writes the place where a party is going: match, address, keys and leader.
// NAME: PCNetwork::PartyDestination::Serialize_006a1af0
struct T16c { int v; };
struct Sub60 { int d; };
struct Session;

struct Archive {
    int pad0;
    int mode;
    void Read(bool& b);
    void Write(bool& b);
    void Read(unsigned __int64& v);
    void Write(unsigned __int64& v);
    void Read(T16c& v);
    void Write(T16c& v);
    void Read(Sub60& v);
    void Write(Sub60& v);
    void Read(Session& v);
    void Write(Session& v);
};

template<class T> inline void Ser(Archive& ar, T& v)
{
    if (ar.mode == 2) ar.Read(v); else ar.Write(v);
}

struct Session {
    char pad0[0x60];
    Sub60 sub;                  // 0x60
    char pad64[0x118 - 0x64];
    unsigned __int64 id;        // 0x118
    char pad120[0x168 - 0x120];
    bool active;                // 0x168
    T16c t;                     // 0x16c
    bool flag;                  // 0x170
    void Serialize(Archive& ar);
};

// FUNCTION: 006a1af0
void Session::Serialize(Archive& ar)
{
    Ser(ar, active);
    Ser(ar, id);
    if (active) {
        Ser(ar, t);
        Ser(ar, flag);
        Ser(ar, sub);
        Ser(ar, *this);
    }
}
