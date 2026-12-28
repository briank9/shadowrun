// The tech and magic of a character and the settings that the players read. Only what the players use; the classes come when their files
// are built.
#pragma once

#include "ObjectModel.h"
#include "ResourceId.h"

class SharedWString;

namespace sr
{
class Biped;

// Not together with SrComponents.h, which declares other parts of the same classes.
class Tech
{
public:
    virtual ~Tech();
    virtual void Vf01(); virtual void Vf02(); virtual void Vf03(); virtual void Vf04(); virtual void Vf05(); virtual void Vf06();
    virtual void Vf07(); virtual void Vf08(); virtual void Vf09(); virtual void Vf0A(); virtual void Vf0B(); virtual void Vf0C();
    virtual void Vf0D(); virtual void Vf0E(); virtual void Vf0F(); virtual void Vf10(); virtual void Vf11(); virtual void Vf12();
    virtual void Vf13(); virtual void Vf14(); virtual void Vf15(); virtual void Vf16(); virtual void Vf17(); virtual void Vf18();
    virtual void Vf19(); virtual void Vf1A(); virtual void Vf1B(); virtual void Vf1C(); virtual void Vf1D(); virtual void Vf1E();
    virtual void Vf1F(); virtual void Vf20(); virtual void Vf21(); virtual void Vf22(); virtual void Vf23(); virtual void Vf24();
    virtual void Vf25(); virtual void Vf26(); virtual void Vf27(); virtual void Vf28(); virtual void Vf29();
    virtual void SwitchOff(int unknown);                               // 0x00880960
    virtual void Vf2B(); virtual void Vf2C(); virtual void Vf2D(); virtual void Vf2E(); virtual void Vf2F();
    virtual void Vf30();                                               // 0x00863af0  empty for most of them; when it gets a quick slot

    int GetEssenceCost();                                              // 0x00880dc0
};

class Magic
{
public:
    virtual ~Magic();
    virtual void Vf01(); virtual void Vf02(); virtual void Vf03(); virtual void Vf04(); virtual void Vf05(); virtual void Vf06();
    virtual void Vf07(); virtual void Vf08(); virtual void Vf09(); virtual void Vf0A(); virtual void Vf0B(); virtual void Vf0C();
    virtual void Vf0D(); virtual void Vf0E(); virtual void Vf0F(); virtual void Vf10(); virtual void Vf11(); virtual void Vf12();
    virtual void Vf13(); virtual void Vf14(); virtual void Vf15(); virtual void Vf16(); virtual void Vf17(); virtual void Vf18();
    virtual void Vf19(); virtual void Vf1A(); virtual void Vf1B(); virtual void Vf1C();
    virtual void Finish();                                             // 0x0087efd0  its recharge time starts

    float GetEssenceCost();                                            // 0x0087d020
};

// The settings of a character.
class BipedModelCalls : public ObjectModel
{
public:
    const int& GetRace() const { return m_race; }
    // The health below which a character dies.
    const float& GetLowestHealth() const { return m_unknownA4; }

private:
    int m_race;                                                        // +0x338
};

// The settings of a weapon.
class WeaponModelCalls : public ObjectModel
{
public:
    int GetKind() const { return m_kind; }

private:
    char m_unknown338[0x100];                                          // +0x338
    int  m_kind;                                                       // +0x438
};

// Writes a line about a character and a weapon into the log.
void LogWeapon(const char* place, Biped* character, Object* weapon, unsigned char slot);   // 0x0088e430
}
void ToText(SharedWString& text, unsigned short value);                // 0x00488bb0
