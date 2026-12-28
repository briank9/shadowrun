// The base class of everything that gets messages: game objects, teams, the AI, the rules of the game and the application.
#pragma once

#include "AdeptClassData.h"
#include "LockedList.h"
#include "Node.h"
#include "ReceiverMessage.h"

namespace Adept
{
// Says that an object wants to see the messages of a kind that other objects get.
class ReceiverTapEntry
{
public:
    ReceiverTapEntry(int number, const Receiver* listener);
    // INLINE: 004ef7d0 ?Accepts@ReceiverTapEntry@Adept@@UAE_NPBVReceiverMessage@2@@Z
    virtual bool Accepts(const ReceiverMessage* message) { return true; }

    int                    m_number;                                   // +0x04  of the messages
    ObjectHandle<Receiver> m_listener;                                 // +0x08
};

class Receiver : public Node
{
public:
    static void RegisterClass();
    static void UnregisterClass();

    Receiver(ClassData* classData);
    virtual ~Receiver();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    // Gets a message at once.
    // INLINE: 004cb5b0 ?Receive@Receiver@Adept@@UAEXPBVReceiverMessage@2@@Z
    virtual void Receive(const ReceiverMessage* message) { Post(message); }
    // Handles the waiting messages.
    virtual void ProcessMessages();
    // Calls the function of the class for the message.
    virtual void DispatchMessage(const ReceiverMessage* message);
    virtual void DropMessages();
    // Puts a copy of the message to the waiting ones.
    virtual void Post(const ReceiverMessage* message);

    // For messages with a number that a class does not know.
    void OnUnknownMessage(const ReceiverMessage* message);

    // Wants to have the messages of a kind that go to objects of the given class.
    void Listen(int number, ReceiverClassData* classData);
    void StopListening();
    // For all messages of all classes. RemoveTap deletes the entry.
    static void AddTap(ReceiverTapEntry* tap);
    static void RemoveTap(ReceiverTapEntry* tap);                      // 0x004f0280, not in Receiver.cpp yet

    static ReceiverClassData* s_class;                                 // 0x01279084

private:
    LockedList<ReceiverMessage*> m_messages;                           // +0x0c  the waiting ones
};


// INLINE: 004ef7a0 ??0ReceiverTapEntry@Adept@@QAE@HPBVReceiver@1@@Z
inline ReceiverTapEntry::ReceiverTapEntry(int number, const Receiver* listener) 
{
    m_number = number;
    m_listener = listener;
}
}
