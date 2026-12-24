// STATUS: MATCH
// DOES: [AI] Returns the average health of the living characters of an AI group.
// NAME: gaia::AI::GetAverageHealth
#define V1(n) virtual void v##n();
#define V10(n) V1(n##0) V1(n##1) V1(n##2) V1(n##3) V1(n##4) V1(n##5) V1(n##6) V1(n##7) V1(n##8) V1(n##9)

struct Entry {
    V10(0) V10(1) V10(2) V10(3) V10(4) V10(5) V10(6) V10(7)
    V1(80) V1(81) V1(82) V1(83) V1(84) V1(85) V1(86) V1(87) V1(88)
    virtual float GetValue(int a, int b);   // slot 89 (0x164)
    virtual void v90();
    virtual int GetWeight();                // slot 91 (0x16c)
};

struct Cache;
struct __declspec(align(8)) CacheIter {
    Cache* cache;
    int pos;
    CacheIter(Cache* c) : cache(c), pos(0) {}
    void Reset();          // 0x480c70
    Entry* Next();         // 0x480de0
    void Release();        // 0x480d20
};

namespace gaia {
struct Encounter {
    char pad_4[0x88];
    char cache[1];
    virtual float vf5F();
};

// FUNCTION: 005c9e60
float Encounter::vf5F() {
    float total = 0.0f;
    float sum = 0.0f;
    CacheIter it((Cache*)cache);
    it.Reset();
    Entry* e = it.Next();
    if (e != 0) {
        do {
            it.Release();
            sum = e->GetValue(0, 0) + sum;
            total += e->GetWeight();
            e = it.Next();
        } while (e != 0);
        if (total != 0.0f)
            total = sum / total;
    }
    return total;
}
}
