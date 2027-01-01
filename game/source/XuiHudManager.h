// The screens that the menu library of Windows draws over a running match: statistics, pause menu and smartlink. The name of the class
// comes from the exe, the other names are ours.
#pragma once

#include "GameMemory.h"
#include <vector>
#include "ArrayList.h"
#include "Cachable.h"
#include "NodeReference.h"
#include "SharedWString.h"

class CSRInGameScene;
namespace DirectX { class Texture; }
namespace Elemental { class BaseTexture; }

namespace sr
{
// What the menu library wants to know about a picture. Our description of a struct of Direct3D.
struct PictureInfo
{
    enum { kTexture = 3, kDds = 4 };

    unsigned m_width;                                                  // +0x00
    unsigned m_height;                                                 // +0x04
    unsigned m_depth;                                                  // +0x08
    unsigned m_numLevels;                                              // +0x0c
    int      m_format;                                                 // +0x10
    int      m_kind;                                                   // +0x14
    int      m_fileFormat;                                             // +0x18
};

// Number 685, version 0.
class XUIHudManager : public IO::Cachable
{
public:
    static void RegisterClass();
    static void UnregisterClass();

    explicit XUIHudManager(ClassData* classData);
    virtual ~XUIHudManager();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);

    // For a path that starts with "loader://" and goes on with one of the names of the list. The caller gets the texture with one more user.
    bool LoadPicture(const wchar_t* path, PictureInfo* info, DirectX::Texture** texture);

    void ShowStatisticsScreen(bool isShown);
    bool IsStatisticsScreenOnTop();
    bool IsPauseMenuOnTop();
    // Whether the topmost screen counts as a part of the HUD: that is the smartlink.
    bool IsPartOfHudOnTop();
    // Only when the display of the smartlink is on top: it shows whether the player aims at an enemy. The name is ours.
    void SetSmartlinkOnEnemy(bool isOnEnemy);
    // The pause menu is open, and no other screen is about to come.
    bool IsPauseMenuReady();
    // The same for the statistics.
    bool IsStatisticsScreenReady();
    // Some screen is open; the empty one and the smartlink do not count.
    bool IsOtherScreenOpen();
    void ShowSmartlink(bool isShown);
    void TogglePauseMenu(int player);

    // A screen that has been closed.
    void RemoveScene(CSRInGameScene* scene);
    void RemoveClosedScenes();
    void RemoveAllScenes();
    // Forgets the lines of the score board, for the next match.
    void ClearScoreBoard();

    static NodeClassData* s_class;                                     // 0x01943530

private:
    typedef std::vector<CSRInGameScene*> Scenes;

    static void* Create(HandlePool pool);

    CSRInGameScene* GetTopScene() const 
    {
        if (!m_scenes.size())
            return 0;
        return m_scenes[m_scenes.size() - 1];
    }
    void ShowTopScene();
    void PutOnTop(CSRInGameScene* scene);
    void AddScene(CSRInGameScene* scene);

    Scenes                                       m_scenes;             // +0x40  the last one is on top
    ArrayList<SharedWString>                     m_pictureNames;       // +0x50
    Array<ResourceId>                            m_pictureFiles;       // +0x60  one for each name
    Array<NodeReference<Elemental::BaseTexture> > m_pictures;          // +0x68  loaded when they are needed
    IO::WaitingRequests                          m_unknown70;          // +0x70
};
extern XUIHudManager* g_hudManager;                                    // 0x0194352c
}
