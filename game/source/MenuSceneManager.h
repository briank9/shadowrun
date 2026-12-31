// The manager of the screens of the menus. Only what the commands of the menus use; the class comes when its file is built.
// The class name is that of the exe, the other names are ours.
#pragma once

#include "LocalUser.h"

namespace sr
{
class XUIAlertCommand;
}

class CXUISceneManager
{
public:
    // Loads the file of a screen from the package and shows the screen.
    int LoadScene(const wchar_t* package, const wchar_t* file, bool unknown1, bool unknown2, int user, Netlib::LocalUserIndex otherUser); // 0x0041fea0
    // Whether an alert may be shown now.
    bool CanShowAlert(int alert);                                      // 0x004102a0
    // An alert that has to wait.
    void AddAlert(const sr::XUIAlertCommand& alert);                   // 0x00422560
    // Lets the alert that is open wait when a more important one comes.
    void MakeRoomForAlert(const sr::XUIAlertCommand& alert);           // 0x00423740
    // Lets the sounds go on that the movie has stopped.
    void OnMovieEnd();                                                 // 0x00410210
    // Starts the music of the menus when it does not play yet.
    void StartMusic();                                                 // 0x004142d0
    // The bots of a quick match.
    void ChooseBots();                                                 // 0x00414640

    // Makes a screen the active one, which gets the input of the player.
    void SetActiveScene(struct MenuScene* scene, bool changesCursor, bool keepsPrevious);  // 0x00423690

    // The names of the next nine come from what they are used for.
    void UpdateState();                                                // 0x00423320  goes on by one step
    void UpdateScenes();                                               // 0x0041efd0  the open screens and the next alert that waits
    void FocusScene();                                                 // 0x00410370  the screen gets the input when nothing in it has it
    void ClearAlerts();                                                // 0x0041f100
    void StopDrawing();                                                // 0x0041ff40
    void StartDrawing();                                               // 0x0041ff30
    void PrepareDrawing();                                             // 0x00423340
    void CloseScenes();                                                // 0x00422890
    void CloseLoadingScenes();                                         // 0x00422980

    // One object of the statistics screen, when that is the active one.
    void ShowObjectOfStatistics(bool isShown);                         // 0x004101e0

    static CXUISceneManager* s_instance;                               // 0x011b63d8

    char  m_unknown00[0x0c];                                           // +0x00
    void* m_deviceContext;                                             // +0x0c  of the library of the menus
    char  m_unknown10[0x4c];                                           // +0x10
    bool  m_hasInput;                                                  // +0x5c  a key was pressed (a guess)
    bool  m_takesInput;                                                // +0x5d  a guess
    char  m_unknown5E[6];                                              // +0x5e
    void* m_openScene;                                                 // +0x64  a MenuScene
    void* m_lastScene;                                                 // +0x68  shown while m_openScene is 0 (a guess)
    void* m_unknown6C;                                                 // +0x6c  0 when no change of the screen waits (a guess)
    struct AlertScene* m_alertScene;                                   // +0x70  the alert that is shown (a guess)
    char  m_unknown74[0x41];                                           // +0x74
    bool  m_unknownB5;                                                 // +0xb5  set once the menus have been left (a guess)
};
