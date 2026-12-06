// STATUS: MATCH
namespace sr {
struct SubObj {
    char pad_0[0x254];
    int value;
};

struct srAI {
    char pad_0[0x1d8];
    SubObj* sub;
    char pad_1[0x364 - 0x1dc];
    unsigned int field364;
    unsigned int* vf82();
};
}

// FUNCTION: 00770180
unsigned int* sr::srAI::vf82()
{
    int v = this->sub->value;
    if (v == 0) {
        return &this->field364;
    }
    return (unsigned int*)(v + 0x560);
}
