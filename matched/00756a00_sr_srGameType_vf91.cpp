// STATUS: MATCH
// DOES: [Economy] Returns the money of a player.
// NAME: sr::srGameType::GetPlayerMoney
void __stdcall Ordinal_5020(unsigned a, int b, unsigned* out);

struct EncodedValue {
    unsigned mask;
    bool useOrdinal;
    char pad_5[7];
    unsigned a;
    int b;
    unsigned value;

    unsigned Get() const
    {
        if (useOrdinal) {
            unsigned out;
            Ordinal_5020(a, b, &out);
            return out;
        }
        return (~mask & value) | (~value & mask);
    }
};

struct Entry {
    char pad_0[0x440];
    EncodedValue field;
};

struct GameObject;
struct Pool {
    Entry* FindMatchingEntry(GameObject* obj);
};
extern Pool* g_pool;

namespace sr {
struct srGameType {
    unsigned vf91(GameObject* obj);
};

// FUNCTION: 00756a00
unsigned srGameType::vf91(GameObject* obj)
{
    return g_pool->FindMatchingEntry(obj)->field.Get();
}
}
