// The manager of the screens of the menus. It knows which screen is shown, which one lies over it and which alert waits, and follows the state
// of the game with them. The class names are those of the exe, the other names are ours.
#pragma once

#include "LocalUser.h"
#include "XUIAlertCommand.h"
#include "XuiModule.h"

#include <deque>
#include <list>

class CAlertBase;
class CSRResourceManager;
class CXUIBaseScene;

class CXUISceneManager : public CXuiModule
{
public:
    CXUISceneManager();                                                // 0x0041fb30
    virtual ~CXUISceneManager();                                       // 0x0041fc50
    virtual int RegisterClasses();                                     // 0x00427050
    virtual int UnregisterClasses();                                   // 0x0041bc50
    virtual int CreateMainCanvas();                                    // 0x0041fc40  none, the screens have no common parent

    // Loads the file of a screen from the package and shows the screen.
    int LoadScene(const wchar_t* package, const wchar_t* file, bool unknown1, bool unknown2, int user, Netlib::LocalUserIndex otherUser); // 0x0041fea0
    // Shows a screen that has just come in, or goes on with the one under it.
    void ShowScene(CXUIBaseScene* scene);                              // 0x00423760
    // Goes back to a screen.
    void ReturnToScene(CXUIBaseScene* scene);                          // 0x004238c0
    // Makes a screen the active one, which gets the input of the player.
    void SetActiveScene(CXUIBaseScene* scene, bool changesCursor, bool keepsPrevious);  // 0x00423690
    void RemoveScene(CXUIBaseScene* scene);                            // 0x00422290
    void DestroyScene(MenuElement scene);                              // 0x0041c0c0
    // Destroys one screen that is no longer shown anywhere.
    void CloseUnusedScene();                                           // 0x0041c130
    void DestroyAllScenes();                                           // 0x0041b7a0

    // Whether an alert may be shown now.
    bool CanShowAlert(int alert);                                      // 0x004102a0
    // An alert that has to wait.
    void AddAlert(const sr::XUIAlertCommand& alert);                   // 0x00422560
    // Lets the alert of a screen wait again.
    void KeepAlert(CAlertBase* scene);                                 // 0x004227e0
    // Lets the alert that is open wait when a more important one comes.
    void MakeRoomForAlert(const sr::XUIAlertCommand& alert);           // 0x00423740
    void ShowNextAlert();                                              // 0x0041b6a0
    // Lets the sounds go on that the movie has stopped.
    void OnMovieEnd();                                                 // 0x00410210
    // Starts the music of the menus when it does not play yet.
    bool StartMusic();                                                 // 0x004142d0
    // The bots of a quick match.
    void ChooseBots();                                                 // 0x00414640
    void ChooseNoBots();                                               // 0x00414590

    // The looks of the controls, one file for each part of the game.
    void LoadShellSkin();                                              // 0x00418810
    void LoadLoadingSkin();                                            // 0x00418860
    void LoadGameSkin();                                               // 0x004188b0
    // A font from the package, or the other one when the package does not have it. Without isAdded the font is taken away.
    int  LoadFont(const wchar_t* file, const wchar_t* otherFile, const wchar_t* name, const wchar_t* otherFont, float scale, int isAdded, int isDefault); // 0x00418900
    int  LoadSkin(const wchar_t* package, const wchar_t* name);        // 0x00414860
    int  MakePath(const wchar_t* package, const wchar_t* name, wchar_t** path);    // 0x00414780
    int  LoadFonts(int isAdded);                                       // 0x0041b850

    // The names of the next ones come from what they are used for.
    void UpdateState();                                                // 0x00423320  goes on by one step
    void EnterNextState();                                             // 0x00423070
    void FollowNetworkState();                                         // 0x00421f30
    void FollowTraining();                                             // 0x00421e70
    void CheckController();                                            // 0x00414420
    bool IsConnecting();                                               // 0x00414350
    void UpdateScenes();                                               // 0x0041efd0  the open screens and the next alert that waits
    void FocusScene();                                                 // 0x00410370  the screen gets the input when nothing in it has it
    void RestoreFocus();                                               // 0x00410320
    void ClearAlerts();                                                // 0x0041f100
    void StopDrawing();                                                // 0x0041ff40
    void StartDrawing();                                               // 0x0041ff30
    void Draw();                                                       // 0x00423340
    void CloseScenes();                                                // 0x00422890
    void CloseLoadingScenes();                                         // 0x00422980

    // One object of the statistics screen, when that is the active one.
    void ShowObjectOfStatistics(bool isShown);                         // 0x004101e0

    // The time since the last picture starts from here.
    // INLINE: 00410260 ?RestartTimer@CXUISceneManager@@QAEXXZ
    void RestartTimer() { m_timer.Start(); }
    // INLINE: 00410280 ?SetUnknown6C@CXUISceneManager@@QAEXPAVCXUIBaseScene@@@Z
    void SetUnknown6C(CXUIBaseScene* scene) { m_unknown6C = scene; }
    // INLINE: 00410290 ?SetAlertScene@CXUISceneManager@@QAEXPAVCAlertBase@@@Z
    void SetAlertScene(CAlertBase* scene) { m_alertScene = scene; }
    CXUIBaseScene* GetActiveScene() const { return m_openScene ? m_openScene : m_lastScene; }

    void ActivateScene(CXUIBaseScene* scene, bool changesCursor, bool keepsPrevious);

    static CXUISceneManager* s_instance;                               // 0x011b63d8

    enum Skin { kShellSkin, kLoadingSkin, kGameSkin };
    typedef std::list<MenuElement, MenuAllocator<MenuElement> > SceneList;

    int                      m_skin;                                   // +0x38  -1: none yet
    DirectX::Direct3DDevice* m_device;                                 // +0x3c
    float                    m_sceneWidth;                             // +0x40
    float                    m_sceneHeight;                            // +0x44
    float                    m_width, m_height;                        // +0x48  of the picture
    float                    m_x, m_y;                                 // +0x50
    int                      m_isWideScreen;                           // +0x58
    bool                     m_hasInput;                               // +0x5c  a key was pressed (a guess)
    bool                     m_takesInput;                             // +0x5d  a guess
    CSRResourceManager*      m_resources;                              // +0x60
    CXUIBaseScene*           m_openScene;                              // +0x64  lies over the other one
    CXUIBaseScene*           m_lastScene;                              // +0x68  shown while m_openScene is 0
    CXUIBaseScene*           m_unknown6C;                              // +0x6c  0 when no change of the screen waits (a guess)
    CAlertBase*              m_alertScene;                             // +0x70  the alert that is shown (a guess)
    std::deque<sr::XUIAlertCommand> m_alerts;                          // +0x74  those that wait
    SceneList                m_scenes;                                 // +0x88
    SceneList                m_loadingScenes;                          // +0x94
    SceneList                m_unknownA0;                              // +0xa0
    int                      m_unknownAC;                              // +0xac
    void*                    m_window;                                 // +0xb0
    bool                     m_isGoingBack;                            // +0xb4
    bool                     m_unknownB5;                              // +0xb5  set once the menus have been left (a guess)
};
