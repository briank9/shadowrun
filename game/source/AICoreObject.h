// The base class of everything in the AI that gets messages and takes part in the steps of the AI.
#pragma once

#include "ClassData.h"
#include "Entity.h"
#include "TeamId.h"

namespace Adept
{
// The class data of everything that can get messages.
class ReceiverClassData : public NodeClassData
{
public:
    // What to do with the message of a given number.
    struct MessageEntry
    {
        int m_number;                                                  // +0x00
        int m_unknown04;                                               // +0x04
        int m_unknown08;                                               // +0x08
    };

    ReceiverClassData(const SharedWString& name, ClassData* baseClass, int group, int number, int version, const unsigned short* versions,
                      CreateFunction create, int numMessages, const MessageEntry* messages);   // 0x004f0a10
    virtual ~ReceiverClassData();                                      // 0x004f0b90

private:
    int           m_numMessages;                                       // +0x24
    MessageEntry* m_messages;                                          // +0x28
    bool          m_ownsMessages;                                      // +0x2c
    char          m_unknown30[0x10];                                   // +0x30
};

// A step of the AI has three parts for each object: PrepareStep, Update and FinishStep.
class AICoreObject : public Receiver
{
public:
    AICoreObject(ClassData* classData);                                // 0x0050af70
    virtual ~AICoreObject();                                           // 0x0050af90
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);   // 0x0050b4d0
    virtual void Save(IO::Stream* stream, ErrorList* errors);          // 0x0050afa0
    // One function for each kind of message, all empty here (0x0050aaf0-0x0050acb0).
    virtual void Vf13(const void* message);
    virtual void Vf14(const void* message);
    virtual void Vf15(const void* message);
    virtual void Vf16(const void* message);
    virtual void Vf17(const void* message);
    virtual void Vf18(const void* message);
    virtual void Vf19(const void* message);
    virtual void Vf1A(const void* message);
    virtual void Vf1B(const void* message);
    virtual void Vf1C(const void* message);
    virtual void Vf1D(const void* message);
    virtual void Vf1E(const void* message);
    virtual void Vf1F(const void* message);
    virtual void Vf20(const void* message);
    virtual void Vf21(const void* message);
    virtual void Vf22(const void* message);
    virtual void Vf23(const void* message);
    virtual void Vf24(const void* message);
    virtual void Vf25(const void* message);
    virtual void Vf26(const void* message);
    virtual void Vf27(const void* message);
    virtual void Vf28(const void* message);
    virtual void Vf29(const void* message);
    virtual void Vf2A(const void* message);
    virtual void Vf2B(const void* message);
    virtual void Vf2C(const void* message);
    virtual void Vf2D(const void* message);
    virtual void Vf2E(const void* message);
    virtual void Vf2F(const void* message);
    virtual void HandleMessages();                                     // 0x0050afb0  the name is a guess
    virtual void PrepareStep();                                        // 0x0050afc0
    virtual bool Update();                                             // 0x0050afd0  returns true
    virtual void FinishStep();                                         // 0x0050afe0
    virtual void Vf34();                                               // 0x0050aff0

    static ReceiverClassData* s_class;                                 // 0x01279268
};

// Objects that the AI has to know. The world keeps a list of them.
class AIInterface : public AICoreObject
{
public:
    AIInterface(ClassData* classData);                                 // 0x0050af40  the address is not checked
    virtual ~AIInterface();                                            // 0x0050ad90
    // Arguments and results of these are only filled in where the files here use them.
    virtual void RegisterWithWorld();                                  // 0x0050ad80
    virtual void Vf36();                                               // 0x0050acc0
    virtual bool Vf37();                                               // 0x0050acd0
    virtual bool Vf38();                                               // 0x0050ace0
    virtual bool Vf39();                                               // 0x0050acf0
    virtual bool Vf3A();                                               // 0x0050ad10
    virtual bool IsNobodyAlive();                                      // 0x0050ad20
    virtual bool Vf3C();                                               // 0x0050ad30
    virtual bool Vf3D();                                               // 0x0050ad40
    virtual void Vf3E();                                               // 0x0050ad50
    virtual void SetTeam(const TeamId& team);                          // 0x0050ad60
    virtual void Vf40(int unknown);                                    // 0x0050aa70
    virtual void Vf41(int unknown1, int unknown2);                     // 0x0050ad70
};
}
