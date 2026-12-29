// A map in the list of a mode of the game.
#pragma once

#include "Array.h"
#include "ClassData.h"
#include "DisplayString.h"
#include "Node.h"
#include "ResourceId.h"
#include "SharedString.h"

namespace Adept
{
// The names of the members come from how GameType uses them, most are guesses.
class GameTypeMapReference : public Node
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    GameTypeMapReference(ClassData* classData);
    virtual ~GameTypeMapReference();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);

    void CopyFrom(const GameTypeMapReference& other);

    // By its address, as the code of the exe does it.
    const DisplayString& GetTitle() const
    {
        const DisplayString* title = &m_title;
        return *title;
    }
    const DisplayString& GetModeTitle() const { return m_unknown28; }  // the name is a guess
    const SharedString& GetPackage() const { return m_package; }
    const SharedString& GetWorld() const { return m_world; }
    const SharedString& GetSecondPackage() const { return m_secondPackage; }
    const SharedString& GetUnknown38() const { return m_unknown38; }
    const SharedString& GetName() const { return m_name; }
    // The names of these are guesses, after what the lists of the menus do with them.
    bool IsListed() const { return m_unknown40; }
    bool IsTraining() const { return m_unknown41; }
    bool IsSecondPart() const { return m_unknown42; }
    int GetMaxPlayers() const { return m_unknown44; }
    // How often the map comes when nobody chooses one, compared to the others.
    // INLINE: 0074be70 ?GetWeight@GameTypeMapReference@Adept@@QBEMXZ
    float GetWeight() const { return m_unknown3C; }
    const int& GetChapter() const { return m_unknown48; }

    static NodeClassData* s_class;                                     // 0x012793d8

private:
    Array<ResourceId> m_texts;                                         // +0x0c  one file for each language
    SharedString      m_name;                                          // +0x14
    SharedWString     m_unknown18;                                     // +0x18
    SharedWString     m_unknown1C;                                     // +0x1c
    SharedWString     m_unknown20;                                     // +0x20
    DisplayString     m_title;                                         // +0x24
    DisplayString     m_unknown28;                                     // +0x28
    SharedString      m_package;                                       // +0x2c
    SharedString      m_world;                                         // +0x30
    SharedString      m_secondPackage;                                 // +0x34
    SharedString      m_unknown38;                                     // +0x38
    float             m_unknown3C;                                     // +0x3c
    bool              m_unknown40;                                     // +0x40
    bool              m_unknown41;                                     // +0x41
    bool              m_unknown42;                                     // +0x42
    int               m_unknown44;                                     // +0x44
    int               m_unknown48;                                     // +0x48
};
}
