// The game as a whole: the pictures of the up to four players of this computer, the states of the program and the saved game.
#pragma once

#include "ArrayList.h"
#include "DynamicStream.h"
#include "NodeReference.h"
#include "Receiver.h"
#include "ReceiverMessage.h"
#include "TeamId.h"

namespace Elemental
{
class Camera;
class Canvas;
class Root;
}

namespace PCNetwork { class PartyStatusResponseMessage; }

namespace Adept
{
class AdeptShellData;
class Application;
class BackgroundTask;
class BackgroundTasks;
class Difficulty;

// A state of the program, such as menu, loading or match. cl knows nothing about Application here; that makes the pointers 16 bytes long.
struct ApplicationState
{
    typedef void (Application::*EnterFunction)(ApplicationState* last);
    typedef bool (Application::*LeaveFunction)(ApplicationState* next);
    typedef void (Application::*Function)();

    // INLINE: 004c9f80 ??8ApplicationState@Adept@@QBE_NABU01@@Z
    bool operator==(const ApplicationState& other) const
    {
        if (m_enter == other.m_enter && m_leave == other.m_leave && m_run == other.m_run && m_draw == other.m_draw)
            return true;
        return false;
    }
    // INLINE: 004ca030 ??9ApplicationState@Adept@@QBE_NABU01@@Z
    bool operator!=(const ApplicationState& other) const
    {
        if (m_enter == other.m_enter && m_leave == other.m_leave && m_run == other.m_run && m_draw == other.m_draw)
            return false;
        return true;
    }

    EnterFunction m_enter;                                             // +0x00
    // False: stay in the state.
    LeaveFunction m_leave;                                             // +0x10
    Function      m_run;                                               // +0x20
    Function      m_draw;                                              // +0x30  called by the thread that draws
};

class Application : public Receiver
{
public:
    // Messages to the application.
    enum { kMessageLoadQuickGame = 2, kMessageSaveQuickGame = 3, kMessagePauseGame = 4 };

    const ObjectHandle<Elemental::Root>& GetRoot() const { return m_root; }
    static void RegisterClass();
    static void UnregisterClass();

    Application(ClassData* classData);
    virtual ~Application();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);

    // Pauses are counted. In a match over the network they do nothing.
    virtual void Pause();
    virtual void Resume();
    virtual void Startup(int unknown, Elemental::Camera** cameras);
    virtual void CreateTasks();
    virtual void RunState();
    virtual void Vf18();
    virtual void CloseGame();
    virtual void Vf1A();
    virtual void Vf1B();
    // INLINE: 004cb5c0 ?Vf1C@Application@Adept@@UAEXXZ
    virtual void Vf1C() {}
    // Sets the flag at +0x24, which Vf18 clears. What it is for is not known.
    // INLINE: 004cb5d0 ?Vf1D@Application@Adept@@UAEXH@Z
    virtual void Vf1D(int unknown) { m_unknown24 = true; }
    // INLINE: 004cb5e0 ?Vf1E@Application@Adept@@UAEXHHHH@Z
    virtual void Vf1E(int unknown1, int unknown2, int unknown3, int unknown4) {}
    // INLINE: 004cb5f0 ?Vf1F@Application@Adept@@UAEHH@Z
    virtual int Vf1F(int unknown) { return 0; }
    virtual void PrepareForSave();
    virtual void FinishLoad();
    // Another level of difficulty for a team.
    // INLINE: 004cb600 ?SetDifficulty@Application@Adept@@UAEXHABUTeamId@@@Z
    virtual void SetDifficulty(int level, const TeamId& team) {}
    // A factor of the difficulty.
    // INLINE: 004cb610 ?GetFactor@Application@Adept@@UAEMHABUTeamId@@@Z
    virtual float GetFactor(int kind, const TeamId& team) { return 0.0f; }
    virtual AdeptShellData* GetShellData() = 0;
    virtual void ReleaseHeldObject();
    // INLINE: 004cb620 ?LoadGameType@Application@Adept@@UAEXABUResourceId@@@Z
    virtual void LoadGameType(const ResourceId& id) {}
    // INLINE: 004cb630 ?Vf27@Application@Adept@@UAEXHH@Z
    virtual void Vf27(int unknown1, int unknown2) {}
    // INLINE: 004cb640 ?Vf28@Application@Adept@@UAEXHH@Z
    virtual void Vf28(int unknown1, int unknown2) {}
    // INLINE: 004cb650 ?Vf29@Application@Adept@@UAEXHHH@Z
    virtual void Vf29(int unknown1, int unknown2, int unknown3) {}
    // INLINE: 004cb660 ?Vf2A@Application@Adept@@UAEXXZ
    virtual void Vf2A() {}
    // INLINE: 004cb670 ?Vf2B@Application@Adept@@UAEHXZ
    virtual int Vf2B() { return 0; }
    // INLINE: 004cb680 ?Vf2C@Application@Adept@@UAE_NGPAVPartyStatusResponseMessage@PCNetwork@@@Z
    virtual bool Vf2C(unsigned short version, PCNetwork::PartyStatusResponseMessage* response) { return false; }
    // The state changes with the next SetState.
    virtual void RequestState(ApplicationState* state);
    virtual void SetState();
    // INLINE: 004cb690 ?Vf2F@Application@Adept@@UAEXXZ
    virtual void Vf2F() {}
    // INLINE: 004cb6a0 ?Vf30@Application@Adept@@UAEXXZ
    virtual void Vf30() {}
    virtual void Vf31();
    virtual void Vf32();
    virtual void MustBeOverridden();                                   // the text in it says so
    // INLINE: 004cb6b0 ?Vf34@Application@Adept@@UAEHXZ
    virtual int Vf34() { return 1; }

    // The functions of the messages.
    void OnLoadQuickGame(const ReceiverMessage* message);
    void OnSaveQuickGame(const ReceiverMessage* message);
    void OnPauseGame(const ReceiverMessage* message);

    // What the threads do at the moment, one bit for each thing.
    void SetActivity(unsigned bits);
    void ClearActivity(unsigned bits);

    // Of s_noState. They do nothing.
    void EnterNoState(ApplicationState* last);
    bool LeaveNoState(ApplicationState* next);
    void RunNoState();
    void DrawNoState();

    void AddTask(BackgroundTask* task);
    void RemoveTask(BackgroundTask* task);
    void DrawState();
    bool IsWorldReady();
    // Each of the numbered saved games is only written once.
    void RequestSave(int number);
    void RequestPause();
    bool HasSavedGame() const { return m_hasSavedGame; }
    // Asks to load the quick game.
    // INLINE: 0071f1a0 ?RequestLoad@Application@Adept@@QAEXXZ
    void RequestLoad()
    {
        ReceiverDataMessageOf<int> message(kMessageLoadQuickGame, 1, 0, 1);
        Receive(&message);
    }
    void RequestResume();
    void UpdateServices(float time);
    // The three parts of a step of the objects.
    void RunObjects();
    void StepWorld();
    void FinishObjects();
    void StepObjectManager(float time);
    int GetTeamValue(const int& number) const;
    void SaveGameStep();
    void LoadGameStep();
    void RunFrame();

    const ObjectHandle<Elemental::Camera>& GetCamera(int player) const { return m_cameras[player]; }

    static ReceiverClassData* s_class;                                 // 0x01277ba0
    static ApplicationState s_noState;                                 // 0x01277bc0

    // INLINE: 006f7ca0 ?GetState@Application@Adept@@QBEPAUApplicationState@2@XZ
    ApplicationState* GetState() const { return m_state; }
    int GetUnknown20() const { return m_unknown20; }
    // For the shadows of the characters, see SrShadowPictures.cpp.
    ArrayList<Elemental::Canvas*>& GetShadowPictures() { return (ArrayList<Elemental::Canvas*>&)m_unknown2C; }
    // The game stands still as long as this is not 0.
    int GetNumPauses() const { return m_numPauses; }
    int GetUnknown60() const { return m_unknown60; }
    bool GetUnknownE0() const { return m_unknownE0; }
    // How many details the effects have, see PixelStorm::ParticleSystem::CreateInstance. A guess.
    float GetEffectDetail() const { return m_effectDetail; }
    // Whether the objects of the game stand still; see RequestPause.
    // INLINE: 0074be60 ?IsPaused@Application@Adept@@QBE_NXZ
    bool IsPaused() const { return m_numPauses > 0; }
    // INLINE: 0073b830 ?IsStateChanging@Application@Adept@@QBE_NXZ
    bool IsStateChanging() const { return m_requestedState != m_state; }

protected:
    // Bits for SetActivity. The names are guesses.
    enum
    {
        kRunningFrame      = 1,
        kRunningObjects    = 8,
        kSteppingWorld     = 0x10,
        kFinishingObjects  = 0x40,
        kSteppingManager   = 0x80
    };
    enum { kNumPlayers = 4, kNumSavedGames = 11, kQuickGame = 10 };

    int                             m_numPauses;                       // +0x1c
    int                             m_unknown20;                       // +0x20  compared with 10 in WorldAI::PrepareStep
    bool                            m_unknown24;                       // +0x24
    bool                            m_unknown25;                       // +0x25
    ObjectHandle<Elemental::Root>   m_root;                            // +0x28
    ArrayList<Node*>                m_unknown2C;                       // +0x2c  deleted with the application
    ObjectHandle<Elemental::Canvas> m_unknown3C;                       // +0x3c
    ObjectHandle<Elemental::Camera> m_cameras[kNumPlayers];            // +0x40
    ObjectHandle<Elemental::Canvas> m_canvases[kNumPlayers];           // +0x50
    int                             m_unknown60;                       // +0x60
    bool                            m_isSaving;                        // +0x64
    bool                            m_isLoading;                       // +0x65
    int                             m_loadStep;                        // +0x68
    bool                            m_hasSavedGame;                    // +0x6c
    double                          m_saveRequestTime;                 // +0x70
    IO::DynamicStream               m_savedGame;                       // +0x78
    bool                            m_isSaved[kNumSavedGames];         // +0x9c
    int                             m_saveNumber;                      // +0xa8
    int                             m_teamValues[3];                   // +0xac  the level of difficulty of each team
    ObjectHandle<Difficulty>        m_difficulties[3];                 // +0xb8
    bool                            m_unknownC4;                       // +0xc4
    bool                            m_unknownC5;                       // +0xc5
    InlineNodeReference<Node>       m_heldObject;                      // +0xc8
    bool                            m_unknownCC;                       // +0xcc
    float                           m_effectDetail;                    // +0xd0
    ApplicationState*               m_state;                           // +0xd4
    ApplicationState*               m_requestedState;                  // +0xd8
    long                            m_activity;                        // +0xdc
    bool                            m_unknownE0;                       // +0xe0
    BackgroundTasks*                m_tasks;                           // +0xe4
};
}
extern Adept::Application* g_application;                              // 0x01277b7c
