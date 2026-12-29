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

    // One object of the statistics screen, when that is the active one.
    void ShowObjectOfStatistics(bool isShown);                         // 0x004101e0

    static CXUISceneManager* s_instance;                               // 0x011b63d8

    char  m_unknown00[0x64];                                           // +0x00
    void* m_openScene;                                                 // +0x64  a MenuScene
    void* m_lastScene;                                                 // +0x68  shown while m_openScene is 0 (a guess)
};
