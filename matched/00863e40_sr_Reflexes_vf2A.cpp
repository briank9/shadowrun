// STATUS: MATCH
// DOES: [Tech] Probably: ends the enhanced reflexes and sets a display value of the character back.
// NAME: sr::Reflexes::End
struct Vec { float x, y, z; };
struct Obj {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
    virtual void vf50();
    virtual void vf51();
    virtual void vf52();
    virtual void vf53();
    virtual void vf54();
    virtual void vf55();
    virtual void vf56();
    virtual void vf57();
    virtual void vf58();
    virtual void vf59();
    virtual void vf60();
    virtual void vf61();
    virtual void vf62();
    virtual void vf63();
    virtual void vf64();
    virtual void vf65();
    virtual void vf66();
    virtual void vf67();
    virtual void vf68();
    virtual void vf69();
    virtual void vf70();
    virtual void vf71();
    virtual void vf72();
    virtual void vf73();
    virtual void vf74();
    virtual void vf75();
    virtual void vf76();
    virtual void vf77();
    virtual void vf78();
    virtual void vf79();
    virtual void vf80();
    virtual void apply(const Vec&);
    bool IsActive();
};
struct Handle { unsigned id; Obj* Get(); };
namespace sr {
struct AntiMagicTech {
    char pad[0x28];
    Handle handle;
    bool enabled;
    char pad3[0x1b];
    void vf2A(int);
};
struct Reflexes : AntiMagicTech {
    float timer;
    void vf2A(int);
};

// FUNCTION: 00863e40
void Reflexes::vf2A(int arg)
{
    if (enabled) {
        Obj* o = handle.Get();
        if (o->IsActive()) {
            timer = 0;
            Vec v;
            v.x = 0.7f;
            v.y = 0.7f;
            v.z = 0.7f;
            o->apply(v);
        }
        AntiMagicTech::vf2A(arg);
    }
}
}
