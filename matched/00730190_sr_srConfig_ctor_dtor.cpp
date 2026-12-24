// STATUS: MATCH
// DOES: [Data] Creates the settings resource of the game with its default values, such as viewing angles.
// NAME: sr::srConfig::srConfig
#include <float.h>

struct Handle {
    unsigned int lo, hi;
    Handle() : lo(0), hi(0) {}
    Handle& operator=(const Handle& other) {
        lo = other.lo;
        hi = other.hi;
        return *this;
    }
};
extern Handle g_nullHandle;                          // 01277b08

struct Table {
    int count, field4;
    void* records;
    int capacity;
    void* indices;
    int indexCapacity;

    Table() : count(0), field4(0), records(0), capacity(0), indices(0), indexCapacity(0) {}
};

namespace Elemental {
struct ElementalConfig {
    char pad04[0x58 - 4];
    Handle h58;
    char pad60[0x7c - 0x60];
    ElementalConfig(int);                            // 00539690
    virtual ~ElementalConfig();
};
}

namespace sr {
struct srConfig : Elemental::ElementalConfig {
    int field7C;
    float angle80, angle84, angle88;
    bool flag8C;
    int field90, field94, field98, field9C;
    float fieldA0, fieldA4, fieldA8, fieldAC, fieldB0, fieldB4;
    Handle hB8, hC0, hC8, hD0, hD8, hE0, hE8, hF0, hF8;
    Handle h100, h108, h110, h118, h120, h128, h130, h138, h140, h148;
    struct Field { int value; Field() : value(0) {} };
    Field f150, f154, f158, f15C, f160, f164, f168, f16C, f170, f174;
    Field f178, f17C, f180, f184, f188, f18C, f190, f194, f198;
    Table table19C, table1B4;
    void* object1CC;
    float field1D0;
    void* object1D4;
    float factors[4];

    srConfig(int);
    virtual ~srConfig();
};

// FUNCTION: 00730190
srConfig::srConfig(int arg) : ElementalConfig(arg)
{
    hB8 = g_nullHandle;
    hC8 = g_nullHandle;
    hD0 = g_nullHandle;
    hE0 = g_nullHandle;
    hE8 = g_nullHandle;
    hF0 = g_nullHandle;
    hF8 = g_nullHandle;
    h100 = g_nullHandle;
    h108 = g_nullHandle;
    h110 = g_nullHandle;
    h118 = g_nullHandle;
    h120 = g_nullHandle;
    h58 = g_nullHandle;
    h128 = g_nullHandle;
    h130 = g_nullHandle;
    h138 = g_nullHandle;
    h140 = g_nullHandle;
    h148 = g_nullHandle;

    angle80 = 1.2217305f;
    angle84 = 1.4835298f;
    angle88 = 1.5707964f;
    fieldA0 = 0.15f;
    fieldA4 = FLT_MAX;
    flag8C = false;
    field90 = 50;
    field94 = 2;
    fieldA8 = 0.75f;
    fieldAC = 0.75f;
    fieldB0 = 0.5f;
    fieldB4 = 5.0f;
    field1D0 = 8.0f;
    object1CC = 0;
    object1D4 = 0;
    factors[0] = 1.0f;
    factors[1] = 1.0f;
    factors[2] = 1.0f;
    factors[3] = 1.0f;
}
}
