// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// Action_Animation.cpp - the name is ours, the exe does not give the original one away.
// Script action: plays an animation on the chosen object or character.
// The functions are at 0x0082d040-0x0082dfe3 in the exe.
#include "Action_Animation.h"
#include "AIEntity.h"
#include "Cachable.h"
#include "ErrorList.h"
#include "MatrixFromAnglesCode.h"
#include "MoverAI.h"
#include "SrClassGroup.h"
#include "SrObject.h"
#include "WordsOfText.h"
#include <stdio.h>

namespace sr
{
Adept::ReceiverClassData* Action_Animation::s_class;

// One line of a file with animations. The first word names the object; six numbers may follow, a place and angles.
struct AnimationLine
{
    int           m_unknown00[0x30];                                   // +0x00
    SharedWString m_text;                                              // +0xc0
    int           m_unknownC4;                                         // +0xc4
};
// Only the part that is used here.
struct AnimationLines
{
    int GetSize() const { return m_numLines; }

    int           m_unknown00[0x10];                                   // +0x00
    AnimationLine m_lines[2];                                          // +0x40
    int           m_numLines;                                          // +0x1d0
};

static unsigned short s_versions[] = { 0, 2, 3, 4, 5, 6 };             // 0x01103a34

// FUNCTION: 0082d0c0 ?UnregisterClass@Action_Animation@sr@@SAXXZ
void Action_Animation::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 0082d0e0 ??1Action_Animation@sr@@UAE@XZ
// FUNCTION: 0082d380 ??_GAction_Animation@sr@@UAEPAXI@Z
Action_Animation::~Action_Animation() {}

// Prepares an animation on the object; the result is whether it can be played.
// FUNCTION: 0082d160 ?Prepare@Action_Animation@sr@@AAEXPAVObject@2@UResourceId@@PBUAnimationLine@2@@Z
void Action_Animation::Prepare(Object* object, ResourceId animation, const AnimationLine* line)
{
    object->LoadAnimation(animation, line);
}

// FUNCTION: 0082d180 ?DoNothing@Action_Animation@sr@@AAEXPAVObject@2@UResourceId@@PBUAnimationLine@2@@Z
void Action_Animation::DoNothing(Object* object, ResourceId animation, const AnimationLine* line) {}

// Plays an animation on a character with the times and switches set in the mission script action, if it can be prepared.
// FUNCTION: 0082d190 ?Play@Action_Animation@sr@@AAEXPAVObject@2@UResourceId@@PBUAnimationLine@2@@Z
void Action_Animation::Play(Object* object, ResourceId animation, const AnimationLine* line)
{
    if (object->LoadAnimation(animation, line))
        object->PlayAnimation(animation, line, m_unknown94, m_unknown98, m_unknownA4, m_unknown9C, m_unknown9D, m_unknown9E, m_unknown9F, true,
                              m_unknownA0);
}

// FUNCTION: 0082d2d0 ??0Action_Animation@sr@@QAE@PAVClassData@@@Z
Action_Animation::Action_Animation(ClassData* classData) : gaia::Action(classData)
{
    m_unknown9D = true;
    m_unknown9E = true;
    m_unknown9F = true;
    m_unknownA0 = true;
    m_number = kNumberOne;
    m_kind = kNone;
    m_unknown94 = -1.0f;
    m_unknown98 = -1.0f;
    m_unknown9C = false;
    m_unknownA4 = 10;
}

// Does what the action is for with one object. Either the animation or the line of a file is given.
// FUNCTION: 0082d3b0 ?ApplyTo@Action_Animation@sr@@AAEXPAVObject@2@UResourceId@@PBUAnimationLine@2@@Z
void Action_Animation::ApplyTo(Object* object, ResourceId animation, const AnimationLine* line)
{
    switch (m_kind)
    {
    case kLoad:
        Prepare(object, animation, line);
        break;
    case kPlay:
        Play(object, animation, line);
        break;
    case kNothing:
        DoNothing(object, animation, line);
        break;
    case kForwardNumber:
        object->ForwardToAnimationStates(m_number);
        break;
    }
}

// FUNCTION: 0082d450 ?Create@Action_Animation@sr@@SAPAXW4HandlePool@@@Z
void* Action_Animation::Create(HandlePool pool) { return new (pool) Action_Animation(s_class); }

// Loads the settings of the script action for animations. The animations of versions before 6 are not used any more.
// FUNCTION: 0082d480 ?Load@Action_Animation@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void Action_Animation::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Action::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
    {
        IO::Read(stream, m_kind);
        if (!key.IsFromVersion(3))
        {
            SharedWString unused;
            IO::Read(stream, unused);
        }
        IO::Read(stream, m_animation);
        IO::ReadPlace(stream, m_place);
        IO::Read(stream, m_unknown94);
        IO::Read(stream, m_unknown98);
        if (key.IsFromVersion(4))
            IO::Read(stream, m_unknownA4);
        IO::Read(stream, m_unknown9C);
        IO::Read(stream, m_unknown9D);
        if (key.IsFromVersion(2))
        {
            IO::Read(stream, m_unknown9E);
            IO::Read(stream, m_unknown9F);
        }
        if (key.IsFromVersion(3))
            IO::Read(stream, m_number);
        if (key.IsFromVersion(5))
            IO::Read(stream, m_unknownA0);
        if (!key.IsFromVersion(6))
            m_animation = g_noResource;
    }
}

// Saves the settings of the script action for animations.
// FUNCTION: 0082d670 ?Save@Action_Animation@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void Action_Animation::Save(IO::Stream* stream, ErrorList* errors)
{
    Action::Save(stream, errors);
    if (!errors->HasErrors())
    {
        IO::Write(stream, m_kind);
        IO::Write(stream, m_animation);
        IO::WritePlace(stream, m_place);
        IO::Write(stream, m_unknown94);
        IO::Write(stream, m_unknown98);
        IO::Write(stream, m_unknownA4);
        IO::Write(stream, m_unknown9C);
        IO::Write(stream, m_unknown9D);
        IO::Write(stream, m_unknown9E);
        IO::Write(stream, m_unknown9F);
        IO::Write(stream, m_number);
        IO::Write(stream, m_unknownA0);
    }
}

// Without a target every line of the file m_animation is done, each for the object it names. An object with numbers is first put beside
// m_place. The file has the angles in the order yaw, pitch, roll. A character that is the target only gets the animation when it is dead.
// FUNCTION: 0082d860 ?FinishStep@Action_Animation@sr@@UAEXXZ
void Action_Animation::FinishStep()
{
    Action::FinishStep();
    if (m_isDone)
        return;
    if (m_target.IsBlank())
    {
        if (m_animation == g_noResource)
            return;
        ErrorList errors;
        AnimationLines* lines = (AnimationLines*)IO::GetCachable(m_animation, &errors);
        for (int i = 0; i < lines->GetSize(); ++i)
        {
            AnimationLine& line = lines->m_lines[i];
            SharedWString text(line.m_text);
            text.ToLower();
            SharedWString name = ((const WordsOfText&)text).GetWord(0, L" ");
            gaia::ScriptValue value(name);
            Object* object = (Object*)value.GetObject(GetOwner().LookUp());
            if (object && !object->IsA(gaia::MoverAI::s_class))
            {
                SharedWString numbers = ((const WordsOfText&)text).GetRest(L" ");
                if (!numbers.IsBlank() && (m_kind == kLoad || m_kind == kPlay))
                {
                    struct { Vec3 place; Angles angles; } offset;
                    Vec3& place = offset.place;
                    Angles& angles = offset.angles;
                    if (swscanf_s(numbers.GetText(), L"%f %f %f %f %f %f", &place.x, &place.y, &place.z, &angles.yaw, &angles.pitch,
                                  &angles.roll) == 6)
                    {
                        Matrix4x3 local;
                        ((Matrix3x3&)local).SetFromAngles(angles);
                        (&local.x)[3] = place;
                        Matrix4x3 base;
                        m_place.GetTransform(base, GetOwner().Get());
                        Matrix4x3 transform = local * base;
                        object->MoveTo(transform, false);
                    }
                }
                ApplyTo(object, g_noResource, &line);
            }
        }
    }
    else
    {
        if (GetTargetKind() == gaia::kValueObject)
        {
            Object* object = (Object*)GetTarget();
            if (object)
                ApplyTo(object, m_animation, 0);
        }
        else if (GetTargetKind() == gaia::kValueCharacter)
        {
            gaia::MoverAI* character = (gaia::MoverAI*)GetTarget();
            if (!character->IsAnyoneAlive())
            {
                Object* object = (Object*)character->GetEntity()->GetCharacterHandle().Get();
                if (object)
                    ApplyTo(object, m_animation, 0);
            }
        }
    }
    m_isDone = true;
}

// FUNCTION: 0082d760 ?RegisterClass@Action_Animation@sr@@SAXXZ
void Action_Animation::RegisterClass()
{
    s_class = new Adept::ReceiverClassData(L"sr::Action_Animation", Action::s_class, kClassGroupShadowrun, 317, 6, s_versions, Create, 0, 0);
}
}
