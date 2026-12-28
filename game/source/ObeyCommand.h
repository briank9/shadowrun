// The orders that a script can give to a character. State_Obey carries them out one after the other.
#pragma once

#include "ClassData.h"
#include "Node.h"
#include "ResourceId.h"
#include "ScriptValue.h"
#include "SharedString.h"
#include "SharedWString.h"

namespace sr
{
class srAI;
class State_Obey;

// An order; this one does nothing and is over at once. The names of the functions and members are ours.
class ObeyCommand : public Node
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    ObeyCommand(ClassData* classData) : Node(classData) {}
    virtual ~ObeyCommand();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    // INLINE: 00832ea0 ?Start@ObeyCommand@sr@@UAEXPAVsrAI@2@PAVState_Obey@2@@Z
    virtual void Start(srAI* character, State_Obey* state) {}
    // INLINE: 00832eb0 ?Stop@ObeyCommand@sr@@UAEXPAVsrAI@2@PAVState_Obey@2@@Z
    virtual void Stop(srAI* character, State_Obey* state) {}
    // Whether the next order may begin.
    // INLINE: 00832ec0 ?IsDone@ObeyCommand@sr@@UAE_NPAVsrAI@2@PAVState_Obey@2@@Z
    virtual bool IsDone(srAI* character, State_Obey* state) { return true; }
    // In each step.
    // INLINE: 00832ed0 ?Update@ObeyCommand@sr@@UAEXPAVsrAI@2@PAVState_Obey@2@@Z
    virtual void Update(srAI* character, State_Obey* state) {}
    // INLINE: 00832ee0 ?Vf12@ObeyCommand@sr@@UAEXPAVsrAI@2@PAVState_Obey@2@@Z
    virtual void Vf12(srAI* character, State_Obey* state) {}

    static NodeClassData* s_class;                                     // 0x0195968c

private:
    SharedWString m_unknown0C;                                         // +0x0c  no order uses it
};

// Waits.
class PauseObeyCommand : public ObeyCommand
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    PauseObeyCommand(ClassData* classData);
    virtual ~PauseObeyCommand();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void Start(srAI* character, State_Obey* state);
    virtual bool IsDone(srAI* character, State_Obey* state);

    static NodeClassData* s_class;                                     // 0x01959690

private:
    float m_time;                                                      // +0x10  negative: for ever
};

// Goes to a place.
class MoveToObeyCommand : public ObeyCommand
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    MoveToObeyCommand(ClassData* classData);
    virtual ~MoveToObeyCommand();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void Start(srAI* character, State_Obey* state);
    virtual void Stop(srAI* character, State_Obey* state);
    virtual bool IsDone(srAI* character, State_Obey* state);

    static NodeClassData* s_class;                                     // 0x01959694

private:
    gaia::ScriptValue m_place;                                         // +0x10
    bool              m_unknown3C;                                     // +0x3c
};

// Says whom to fight and whom to leave alone.
class ThreatObeyCommand : public ObeyCommand
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    ThreatObeyCommand(ClassData* classData);
    virtual ~ThreatObeyCommand();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void Start(srAI* character, State_Obey* state);
    virtual bool IsDone(srAI* character, State_Obey* state);

    static NodeClassData* s_class;                                     // 0x01959698

private:
    enum Mode { kIgnore = 1, kSetTarget = 2, kStopIgnoring = 3, kClearTarget = 4, kClearAll = 5, kMakeKnown = 6 };

    gaia::ScriptValue m_target;                                        // +0x10
    int               m_mode;                                          // +0x3c
};

// Shoots for a while.
class FireObeyCommand : public ObeyCommand
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    FireObeyCommand(ClassData* classData);
    virtual ~FireObeyCommand();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void Start(srAI* character, State_Obey* state);
    virtual void Stop(srAI* character, State_Obey* state);
    virtual bool IsDone(srAI* character, State_Obey* state);
    virtual void Update(srAI* character, State_Obey* state);

    static NodeClassData* s_class;                                     // 0x0195969c

private:
    float m_time;                                                      // +0x10
    float m_maxAngle;                                                  // +0x14  see State_Fire, in radians
};

// Guards a place for a while.
class GuardObeyCommand : public ObeyCommand
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    GuardObeyCommand(ClassData* classData);
    virtual ~GuardObeyCommand();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void Start(srAI* character, State_Obey* state);
    virtual bool IsDone(srAI* character, State_Obey* state);

    static NodeClassData* s_class;                                     // 0x019596a0

private:
    float m_time;                                                      // +0x10
};

// Plays an animation.
class AnimObeyCommand : public ObeyCommand
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    AnimObeyCommand(ClassData* classData);
    virtual ~AnimObeyCommand();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void Start(srAI* character, State_Obey* state);
    virtual void Stop(srAI* character, State_Obey* state);
    virtual bool IsDone(srAI* character, State_Obey* state);
    virtual void Update(srAI* character, State_Obey* state);

    static NodeClassData* s_class;                                     // 0x019596a4

private:
    ResourceId m_animation;                                            // +0x10
    bool       m_isRepeated;                                           // +0x18
    bool       m_unknown19;                                            // +0x19
    int        m_unknown1C;                                            // +0x1c
};

// Shows an effect at the character.
class EffectObeyCommand : public ObeyCommand
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    EffectObeyCommand(ClassData* classData);
    virtual ~EffectObeyCommand();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void Start(srAI* character, State_Obey* state);

    static NodeClassData* s_class;                                     // 0x019596a8

private:
    ResourceId   m_effect;                                             // +0x10
    SharedString m_part;                                               // +0x18  of the character, blank for all of it
};

// Was meant for magic; does nothing.
class MagicObeyCommand : public ObeyCommand
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    MagicObeyCommand(ClassData* classData);
    virtual ~MagicObeyCommand();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void Start(srAI* character, State_Obey* state);
    virtual bool IsDone(srAI* character, State_Obey* state);

    static NodeClassData* s_class;                                     // 0x019596ac
};

// Was meant for tech; does nothing.
class TechObeyCommand : public ObeyCommand
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    TechObeyCommand(ClassData* classData);
    virtual ~TechObeyCommand();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void Start(srAI* character, State_Obey* state);
    virtual bool IsDone(srAI* character, State_Obey* state);

    static NodeClassData* s_class;                                     // 0x019596b0
};

// Shows an action such as a gesture.
class ActivityObeyCommand : public ObeyCommand
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    ActivityObeyCommand(ClassData* classData);
    virtual ~ActivityObeyCommand();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void Start(srAI* character, State_Obey* state);

    static NodeClassData* s_class;                                     // 0x019596b4

private:
    int m_action;                                                      // +0x10  see srAIEntity::PlayAction
};

// Kills the character.
class DieObeyCommand : public ObeyCommand
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    DieObeyCommand(ClassData* classData);
    virtual ~DieObeyCommand();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void Start(srAI* character, State_Obey* state);
    virtual bool IsDone(srAI* character, State_Obey* state);
    virtual void Update(srAI* character, State_Obey* state);

    static NodeClassData* s_class;                                     // 0x019596b8

private:
    bool m_isDone;                                                     // +0x10
};
}
