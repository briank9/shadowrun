// Somebody who takes part in the game: a person at this machine or at another one, or a bot.
#pragma once

#include "AIInterface.h"
#include "ArrayList.h"
#include "ClassData.h"
#include "DyconetIdentifier.h"
#include "GameClock.h"
#include "Node.h"
#include "ObjectHandle.h"
#include "PlayerIdentifier.h"
#include "TeamId.h"

namespace Elemental { class Camera; }
struct Matrix4x3;

namespace Adept
{
class Entity;

class Player : public Node
{
public:
    static void RegisterClass();
    static void UnregisterClass();

    Player(ClassData* classData);
    virtual ~Player();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    // The names come from what the classes of the game do, sr::humanPlayer and sr::botPlayer. Here nearly all of them do nothing,
    // and the types of their arguments are only filled in where the files here use them.
    virtual bool HasCharacter();
    virtual void SaveGame(IO::Stream* stream, ErrorList* errors);
    virtual void LoadGame(IO::Stream* stream, ErrorList* errors);
    virtual void PutAwaySpells();
    virtual void SendSpells();
    virtual bool Vf13();
    virtual bool Vf14();
    virtual int Vf15();
    virtual int Vf16();
    virtual void SetVf13(bool value);
    virtual void SetVf14(bool value);
    virtual void* SaveStats();
    virtual void RestoreStats(void* stats);
    virtual void* GetStartData();
    virtual void SetStartData(const void* data);
    virtual void Vf1D();
    virtual void Vf1E();
    virtual void Vf1F();
    virtual bool IsHuman();
    virtual void SetCharacter(Entity* character);
    virtual void SetTeam(const TeamId& team);
    virtual void RequestTeam(const TeamId& team);
    virtual void Rumble(float first, float second);
    virtual void RotateView(const Matrix4x3& delta);
    virtual void AddStickInput(float a, float b, float c, float d);
    virtual void Vf27(int axis, float a, float b, float c);
    virtual void Vf28(int axis, float a, float b, float c);
    virtual void Vf29(int axis, float a, float b, float c);
    virtual void Vf2A(int axis, float a, float b, float c);

    // Whether one of the two has switched off the voice of the other.
    bool IsEitherMuted(const Player* other);
    void SetConnection(Netlib::DyconetConnectionIdentifier* connection);
    // INLINE: 0050e920 ?GetAI@Player@Adept@@QBEABV?$ObjectHandle@VAIInterface@Adept@@@@XZ
    const ObjectHandle<AIInterface>& GetAI() const { return m_ai; }

    // INLINE: 004eaf30 ?GetId@Player@Adept@@QBEABVPlayerIdentifier@2@XZ
    const PlayerIdentifier& GetId() const { return m_id; }
    const Netlib::UserIdentifier& GetUser() const { return m_user; }
    // INLINE: 004eaf40 ?GetConnection@Player@Adept@@QBEABVDyconetConnectionIdentifier@Netlib@@XZ
    const Netlib::DyconetConnectionIdentifier& GetConnection() const { return m_connection; }
    // Of the players at one machine.
    // INLINE: 004eaf50 ?GetNumber@Player@Adept@@QBEABHXZ
    const int& GetNumber() const { return m_unknown100; }
    // INLINE: 0077c730 ?SetNumber@Player@Adept@@QAEXABH@Z
    void SetNumber(const int& number) { m_unknown100 = number; }

    // Whether he has said something in the last second.
    bool IsTalking() const { return g_gameClock->GetExactTime() - m_voiceTime < 1.0; }
    // INLINE: 004d3490 ?NoteVoice@Player@Adept@@QAEXXZ
    void NoteVoice() { m_voiceTime = g_gameClock->GetExactTime(); }

    const ArrayList<ObjectHandle<Node> >& GetCameras() const { return m_cameras; }
    // 0 when there are not so many.
    Elemental::Camera* GetView(int index);                             // 0x006bb330

    // The character that he plays.
    const ObjectHandle<Entity>& GetCharacter() const { return m_character; }
    const TeamId& GetTeam() const { return m_team; }

    // The name "camera" is a guess. It comes from the only caller, which sets up the views of the split screen.
    void SetCamera(const Node* camera);
    void AddCamera(const Node* camera);
    void ReleaseCameras();

    static NodeClassData* s_class;                                     // 0x012792cc

protected:
    PlayerIdentifier                    m_id;                          // +0x10
    Netlib::UserIdentifier              m_user;                        // +0x60
    Netlib::DyconetConnectionIdentifier m_connection;                  // +0xb0
    int                                 m_unknown100;                  // +0x100
    bool                                m_unknown104;                  // +0x104
    bool                                m_unknown105;                  // +0x105
    ArrayList<ObjectHandle<Node> >      m_cameras;                     // +0x108
    ObjectHandle<AIInterface>           m_ai;                          // +0x118
    ObjectHandle<Entity>                m_character;                   // +0x11c
    double                              m_voiceTime;                   // +0x120  when his voice came in the last time
    TeamId                              m_team;                        // +0x128
};
}
