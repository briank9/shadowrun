// Looks after the lights of the level. Only what the files here use; the names are ours.
#pragma once

class SharedWString;

namespace Elemental { class Light; }

class LightManager
{
public:
    virtual void Vf00();
    virtual void Vf01();
    virtual void Vf02();
    virtual void Vf03();
    virtual void Vf04();
    virtual void Vf05();
    virtual void Vf06();
    virtual void Vf07();
    virtual void Vf08();
    virtual void Vf09();
    virtual void Vf0A();
    virtual void Vf0B();
    virtual void Vf0C();
    virtual void Vf0D();
    virtual void Vf0E();
    virtual void Vf0F();
    virtual void Vf10();
    virtual void Vf11();
    virtual void Vf12();
    virtual void Vf13();
    virtual void Vf14();
    virtual void Vf15(Elemental::Light* light);
    virtual Elemental::Light* FindLight(const SharedWString* name);
    virtual void Vf17();
    virtual void Vf18();
    virtual void Vf19();
    virtual void Vf1A();
    // The object with this name was destroyed.
    virtual void Vf1B(const SharedWString* name);
};
extern LightManager* g_lightManager;                                   // 0x01942c1c
