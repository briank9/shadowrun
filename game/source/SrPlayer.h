// The players of Shadowrun. Only declarations of what the script actions and conditions use; the classes come when their files
// are built. The types of the arguments are only filled in where they are used.
#pragma once

#include "AdeptPlayer.h"
#include "ResourceId.h"
#include "SharedWString.h"

namespace sr
{
class Biped;
class HUDBuy;
class HUDNavPoint;
class HUDWindow;

class srPlayer : public Adept::Player
{
public:
    virtual void BindCharacter();                                      // 0x0077d910
    virtual void Vf2C();                                               // 0x0077cb60
    virtual void OnCharacterLost();                                    // 0x0077bc50
    virtual void Vf2E();                                               // 0x00784270
    virtual void Vf2F();                                               // 0x00784280
    virtual void Vf30();                                               // 0x007842a0
    virtual void Recover();                                            // 0x00781980
    virtual void Vf32();                                               // 0x007842b0
    virtual void SetAbandoned();                                       // 0x0077de10
    virtual void Vf34(int unknown);                                          // 0x007842c0
    virtual void Vf35();                                               // 0x007842d0
    virtual bool Vf36();                                               // 0x007842e0
    virtual void Vf37();                                               // 0x00784320
    virtual void CreateCharacter();                                    // 0x00782cd0
    virtual void Vf39();                                               // 0x00784340
    virtual void Vf3A();                                               // 0x00784350
    virtual void Vf3B();                                               // 0x00784360
    virtual void Vf3C();                                               // 0x00784370
    virtual void Vf3D();                                               // 0x00784380
    virtual void Vf3E();                                               // 0x00784390
    virtual void Vf3F();                                               // 0x0077c820
    virtual void Vf40();                                               // 0x0077e310
    virtual void UpdateCharacterControl();                             // 0x0077e700
    virtual void GetSeenEnemies();                                     // 0x00782410
    virtual void UpdateSeenCharacters();                               // 0x00782f80
    virtual void Vf44();                                               // 0x007843a0
    virtual void Vf45();                                               // 0x007822a0
    virtual void GetHalfVerticalFov();                                 // 0x007822f0
    virtual void Vf47();                                               // 0x0077f3f0
    virtual void CallOut_4A();                                         // 0x0077f9d0
    virtual void CallOut_4F();                                         // 0x0077fd80
    virtual bool IsCharacterSeen(const Node* character);                                    // 0x00782240
    virtual void OnCharacterAdded();                                   // 0x007866d0
    virtual void Vf4C();                                               // 0x007843b0
    virtual void Vf4D();                                               // 0x007843c0
    virtual void RequestPurchaseWeapon(const ResourceId& model, int unknown, int slot);   // 0x0077e7e0
    virtual void Vf4F();                                               // 0x0077bc90
    virtual void HasWeapon();                                          // 0x0077e870
    virtual void Vf51();                                               // 0x0077cd10
    virtual void SaveEquipment();                                      // 0x00785710
    virtual void Vf53();                                               // 0x00781d90
    virtual void UseSavedEquipment();                                  // 0x00786430
    virtual void GetEquipmentPair();                                   // 0x007843d0
    virtual void Vf56();                                               // 0x0077bc70
    virtual void AskCharacter();                                       // 0x0077dff0

    // Shows the other character as seen for a while, for example after a hit.
    void MarkAsSeen(const Node* character);                            // 0x00782340

    // The quick slot (0 to 2) with the item, 3 when none has it.
    int FindQuickSlotOfTech(int tech);                                 // 0x0077bd70
    int FindQuickSlotOfMagic(int magic);                               // 0x0077bdc0
    int FindQuickSlotOfKind(int kind);                                 // 0x0077be40  by m_unknown08, 1 stands for item 18
    void RemoveTechFromQuickSlots(int tech);                           // 0x0077ce10
    void RemoveMagicFromQuickSlots(int magic);                         // 0x0077cec0
    // A tech for the numbers 10 to 19, otherwise a magic.
    void RequestQuickSlot(int slot, int item);                         // 0x0077ce80
    // Asks the server to give the player a tech or magic or to take it.
    void RequestTech(int tech, int isGiven, int unknown1, int unknown2);              // 0x0077bec0
    void RequestMagic(int magic, int isGiven, int unknown1, int unknown2);            // 0x0077bef0
    // Puts him into the body of another character.
    void SwitchCharacter(Adept::Receiver* character);                  // 0x0077d7f0
    // -1 when there is none.
    int GetWeaponInHand();                                             // 0x0077e0e0
    int GetOtherWeapon();                                              // 0x0077e180

    // Puts the character of the player there. The last argument is not used.
    void PlaceCharacter(const Vec3& place, const Angles& angles, int unknown);   // 0x0077cc70

    // The same as GetCharacter, as the class that it has in this game.
    const ObjectHandle<Biped>& GetBiped() const { return (const ObjectHandle<Biped>&)GetCharacter(); }
    double GetUnknown200() const { return m_unknown200; }

    static ClassData* s_class;                                         // 0x019541c4

protected:
    struct QuickSlot
    {
        int m_tech;                                                    // +0x00  -1 for none
        int m_magic;                                                   // +0x04
        int m_unknown08;                                               // +0x08
        int m_unknown0C;                                               // +0x0c
    };

    char          m_unknown130[0xd0];                                  // +0x130
    double        m_unknown200;                                        // +0x200
    char          m_unknown208[0x1c];                                  // +0x208
public:
    SharedWString m_name;                                              // +0x224
protected:
    char          m_unknown228[0x110];                                 // +0x228
    QuickSlot     m_quickSlots[3];                                     // +0x338
    char          m_unknown368[0x38];                                  // +0x368
public:
    int           m_race;                                              // +0x3a0
protected:
    char          m_unknown3A4[0xe0];                                  // +0x3a4
public:
    // The money that he got for them.
    int           m_killingBlowMoney;                                  // +0x484  the achievements take it for a number of matches
    int           m_killMoney;                                         // +0x488
protected:
    char          m_unknown48C[0x70];                                  // +0x48c
public:
    bool          m_unknown4FC;                                        // +0x4fc
    bool          m_unknown4FD;                                        // +0x4fd
    bool          m_unknown4FE;                                        // +0x4fe
protected:
    char          m_unknown500[0x38];                                  // +0x500
public:
    int           m_unknown538;                                        // +0x538
protected:
    char          m_unknown53C[0xc];                                   // +0x53c
};

// A person at this machine or at another one.
class humanPlayer : public srPlayer
{
public:
    virtual void SwitchToOutsideView();                                // 0x007c46a0
    virtual void SwitchToSecondOutsideView();                          // 0x007c47a0
    virtual bool IsBuyScreenOpen(int* page);                           // 0x007c56c0

    // Whether somebody of the match or of the second session, probably the party, plays on the other team.
    bool HasOpponentInGame();                                          // 0x007c40a0
    bool HasOpponentInParty();                                         // 0x007c41a0
    // Asks LIVE for a picture that the achievements give.
    void RequestPicture(int unknown);                                  // 0x007c6060

    // INLINE: 00823ba0 ?AllowWheel@humanPlayer@sr@@QAEXXZ
    void AllowWheel() { m_isWheelAllowed = true; }
    // INLINE: 00823bb0 ?ForbidWheel@humanPlayer@sr@@QAEXXZ
    void ForbidWheel() { m_isWheelAllowed = false; }
    // Returns whether the selection wheel is open; the results say what is chosen in it.
    bool GetWheelSelection(bool* isMagic, bool* isOther, bool* isNothing);   // 0x007c4cf0
    // The magic that the player has just used with the selection wheel, for a third of a second; 20 stands for none.
    // INLINE: 0089c2a0 ?GetWheelMagic@humanPlayer@sr@@QBEHXZ
    int GetWheelMagic() const { return m_wheelMagic; }
    // 0 when there is none.
    HUDBuy* GetBuyScreen();                                            // 0x007c55b0

    // The markers in the world. 0 when there is no such panel.
    HUDNavPoint* GetNavPoints();                                       // 0x007c5550
    // The number that the HUD has given to a marker of a script.
    // INLINE: 00826a60 ?GetNavPointNumber@humanPlayer@sr@@QBEHH@Z
    int GetNavPointNumber(int index) const { return m_navPointNumbers[index]; }
    // INLINE: 00826a70 ?SetNavPointNumber@humanPlayer@sr@@QAEXHH@Z
    void SetNavPointNumber(int index, int number) { m_navPointNumbers[index] = number; }
    const ObjectHandle<HUDWindow>& GetWindow() const { return m_window; }

    static ClassData* s_class;                                         // 0x01957a30

private:
    char                    m_unknown548[0x6c];                        // +0x548
    int                     m_navPointNumbers[50];                     // +0x5b4  how many there are is a guess
    char                    m_unknown67C;                              // +0x67c
    bool                    m_isWheelAllowed;                          // +0x67d
    char                    m_unknown67E[0xe];                         // +0x67e
    int                     m_wheelMagic;                              // +0x68c
    ObjectHandle<HUDWindow> m_window;                                  // +0x690
};
}
