// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// Receiver.cpp - the name is ours, the exe does not give the original one away.
// Getting messages and handing them to the function for them. The functions are at 0x004eec20-0x004f1037 in the exe.
// Not here:
//   0x004f0280  RemoveTap, so far only matches with a line that does nothing
//   0x004eec90-0x004f1080  nine empty functions and some small copies of inline functions that nobody calls
#include "Receiver.h"

#include <string.h>

template <class T> Generic::Lock LockedList<T>::s_lock;                // 0x012790a4 for messages, 0x01279088 for listeners

namespace Adept
{
ReceiverClassData* Receiver::s_class;

static const unsigned short s_versions[] = { 0 };                      // 0x00f1fe2c
static const ReceiverClassData::MessageEntry s_messages[] =            // 0x010f1f1c
{
    { 1, "default", &Receiver::OnUnknownMessage },
};

// FUNCTION: 004eec20 ?UnregisterClass@Receiver@Adept@@SAXXZ
void Receiver::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// Load or save step of a class: turns the class number of the saved object into its version number and calls the load or save function
// of the class with it.
// FUNCTION: 004eec40 ?Load@Receiver@Adept@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void Receiver::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Node::Load(stream, ClassKey(key, s_class), errors);
}

// FUNCTION: 004eec70 ?Save@Receiver@Adept@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void Receiver::Save(IO::Stream* stream, ErrorList* errors) { Node::Save(stream, errors); }

// FUNCTION: 004eec80 ?OnUnknownMessage@Receiver@Adept@@QAEXPBVReceiverMessage@2@@Z
void Receiver::OnUnknownMessage(const ReceiverMessage* message) {}

// Finds an entry of 12 bytes by its name, without a difference between upper and lower case; returns null if there is none.
// FUNCTION: 004eeca0 ?FindMessage@ReceiverClassData@Adept@@QBEPBUMessageEntry@12@PBD@Z
const ReceiverClassData::MessageEntry* ReceiverClassData::FindMessage(const char* name) const
{
    for (int i = 0; i < m_numMessages; ++i)
        if (_stricmp(name, m_messages[i].m_name) == 0)
            return &m_messages[i];
    return 0;
}

// Hands a message to the function that the class of the object names for its number.
// FUNCTION: 004ef7f0 ?DispatchMessage@Receiver@Adept@@UAEXPBVReceiverMessage@2@@Z
void Receiver::DispatchMessage(const ReceiverMessage* message)
{
    ReceiverClassData* classData = (ReceiverClassData*)m_class;
    (this->*classData->GetHandler(message->GetNumber()))(message);
}

// Throws away all waiting messages of an object.
// FUNCTION: 004f0150 ?DropMessages@Receiver@Adept@@UAEXXZ
void Receiver::DropMessages() { m_messages.DeleteAll(); }

// Handles all waiting messages of an object and frees them.
// FUNCTION: 004f01c0 ?ProcessMessages@Receiver@Adept@@UAEXXZ
void Receiver::ProcessMessages()
{
    LockedList<ReceiverMessage*>::Iterator i(m_messages);
    while (!i.IsAtEnd())
    {
        ReceiverMessage* message = i.Get();
        DispatchMessage(message);
        delete message;
        i.Remove();
    }
}

// Sends an event to all objects that listen to a class or to a class derived from it.
// FUNCTION: 004efe20 ?SendToListeners@Adept@@YAXPAVReceiverMessage@1@PAVReceiverClassData@1@@Z
void SendToListeners(ReceiverMessage* message, ReceiverClassData* classData)
{
    {
        LockedList<ReceiverTapEntry*>::Iterator i(classData->m_taps);
        while (!i.IsAtEnd())
        {
            ReceiverTapEntry* tap = i.Get();
            i.Next();
            Receiver* listener = tap->m_listener.LookUp();
            if (listener && tap->m_number == message->m_number && tap->Accepts(message))
                listener->Receive(message);
        }
    }
    for (ClassData* derived = classData->GetFirstDerived(); derived; derived = derived->GetNextSibling())
        SendToListeners(message, (ReceiverClassData*)derived);
}

// Removes an object from all lists of listeners.
// FUNCTION: 004f0300 ?StopListening@Receiver@Adept@@QAEXXZ
void Receiver::StopListening()
{
    ReceiverClassData* classData = (ReceiverClassData*)m_class;
    while (classData->IsDerivedFrom(s_class))
    {
        LockedList<ReceiverTapEntry*>::Iterator i(classData->m_taps);
        while (!i.IsAtEnd())
        {
            ReceiverTapEntry* tap = i.Get();
            if (tap->m_listener.LookUp() == this)
            {
                delete tap;
                i.Remove();
            }
            else
                i.Next();
        }
        classData = (ReceiverClassData*)classData->GetBaseClass();
    }
}

// Destroys the class data of objects that receive messages.
// FUNCTION: 004f0430 ??1ReceiverClassData@Adept@@UAE@XZ
// FUNCTION: 004f0bf0 ??_GReceiverClassData@Adept@@UAEPAXI@Z
ReceiverClassData::~ReceiverClassData()
{
    if (m_ownsMessages)
        delete[] m_messages;
}

// Creates an object that can receive messages, with an empty list of receivers.
// FUNCTION: 004f08d0 ??0Receiver@Adept@@QAE@PAVClassData@@@Z
Receiver::Receiver(ClassData* classData) : Node(classData) {}

// FUNCTION: 004f0930 ??1Receiver@Adept@@UAE@XZ
// FUNCTION: 004f0dc0 ??_GReceiver@Adept@@UAEPAXI@Z
Receiver::~Receiver()
{
    m_messages.DeleteAll();
    StopListening();
}

// Creates the class data of objects that receive messages.
// FUNCTION: 004f0a10 ??0ReceiverClassData@Adept@@QAE@ABVSharedWString@@PAV01@HHHPBGP6APAXW4HandlePool@@@ZHPBUMessageEntry@01@@Z
ReceiverClassData::ReceiverClassData(const SharedWString& name, ReceiverClassData* baseClass, int group, int number, int version,
                                     const unsigned short* versions, CreateFunction create, int numMessages, const MessageEntry* messages)
    : NodeClassData(name, baseClass, group, number, version, versions, create)
{
    // The base class of Receiver gets no messages.
    if ((unsigned short)number == 11 && (unsigned char)group == kClassGroupAdept)
        baseClass = 0;
    if (numMessages == 0 && baseClass)
    {
        m_ownsMessages = false;
        m_messages = baseClass->m_messages;
        m_numMessages = baseClass->m_numMessages;
    }
    else
    {
        m_ownsMessages = true;
        m_numMessages = 0;
        for (int i = 0; i < numMessages; ++i)
            if (messages[i].m_number > m_numMessages)
                m_numMessages = messages[i].m_number;
        if (baseClass && m_numMessages < baseClass->m_numMessages)
            m_numMessages = baseClass->m_numMessages;
        m_messages = new (g_adeptHeapReference) MessageEntry[m_numMessages];
        int numInherited = 0;
        if (baseClass)
            for (; numInherited < baseClass->m_numMessages; ++numInherited)
                m_messages[numInherited] = baseClass->m_messages[numInherited];
        for (int i = 0; i < numMessages; ++i)
            m_messages[messages[i].m_number - 1] = messages[i];
        m_taps.Clear();
    }
}

// Registers the base class of objects that receive messages.
// FUNCTION: 004f0cc0 ?RegisterClass@Receiver@Adept@@SAXXZ
void Receiver::RegisterClass()
{
    s_class = new ReceiverClassData(L"Adept::Receiver", (ReceiverClassData*)Node::s_class, kClassGroupAdept, 11, 0, s_versions, 0, 1, s_messages);
}

// Copies a message and puts the copy at the end of the waiting messages of the object.
// FUNCTION: 004f0f70 ?Post@Receiver@Adept@@UAEXPBVReceiverMessage@2@@Z
void Receiver::Post(const ReceiverMessage* message) { m_messages.Add(message->Clone()); }

// Puts an object into the list of all receivers with waiting messages.
// FUNCTION: 004f0fa0 ?AddTap@Receiver@Adept@@SAXPAVReceiverTapEntry@2@@Z
void Receiver::AddTap(ReceiverTapEntry* tap) { s_class->m_taps.Add(tap); }

// Makes an object listen to the events of a class.
// FUNCTION: 004f0fc0 ?Listen@Receiver@Adept@@QAEXHPAVReceiverClassData@2@@Z
void Receiver::Listen(int number, ReceiverClassData* classData)
{
    classData->m_taps.Add(new (g_adeptHeapReference) ReceiverTapEntry(number, this));
}


}

// Creates a copy of the message, to be kept until it is its turn.
// INLINE: 004ca450 ?Clone@ReceiverMessage@Adept@@UBEPAV12@XZ
// INLINE: 004ef280 ?Get@?$ObjectHandle@VReceiver@Adept@@@@QBEPAVReceiver@Adept@@XZ
// INSTANTIATE: template class ObjectHandle<Adept::Receiver>;
// INSTANTIATE: template <class T> T* ObjectHandle<T>::Get() const { return LookUp(); }
// INSTANTIATE: template class LockedList<Adept::ReceiverMessage*>;
// INSTANTIATE: template class LockedList<Adept::ReceiverTapEntry*>;
// INSTANTIATE: template class std::vector<Adept::ReceiverMessage*, HeapAllocator<Adept::ReceiverMessage*> >;
// INSTANTIATE: template class std::vector<Adept::ReceiverTapEntry*, HeapAllocator<Adept::ReceiverTapEntry*> >;
// INLINE: 004eec90 ??$_Destroy_range@PAVReceiverTapEntry@Adept@@V?$HeapAllocator@PAVReceiverTapEntry@Adept@@@@@std@@YAXPAPAVReceiverTapEntry@Adept@@0AAV?$HeapAllocator@PAVReceiverTapEntry@Adept@@@@U_Scalar_ptr_iterator_tag@0@@Z
// INLINE: 004eecf0 ??$_Destroy_range@PAVReceiverMessage@Adept@@V?$HeapAllocator@PAVReceiverMessage@Adept@@@@@std@@YAXPAPAVReceiverMessage@Adept@@0AAV?$HeapAllocator@PAVReceiverMessage@Adept@@@@U_Scalar_ptr_iterator_tag@0@@Z
// INLINE: 004eed00 ??8?$_Vector_const_iterator@PAVReceiverMessage@Adept@@V?$HeapAllocator@PAVReceiverMessage@Adept@@@@@std@@QBE_NABV01@@Z
// INLINE: 004eed20 ??8?$_Vector_const_iterator@PAVReceiverTapEntry@Adept@@V?$HeapAllocator@PAVReceiverTapEntry@Adept@@@@@std@@QBE_NABV01@@Z
// INLINE: 004eed40 ?capacity@?$vector@PAVReceiverTapEntry@Adept@@V?$HeapAllocator@PAVReceiverTapEntry@Adept@@@@@std@@QBEIXZ
// INLINE: 004eed60 ?size@?$vector@PAVReceiverTapEntry@Adept@@V?$HeapAllocator@PAVReceiverTapEntry@Adept@@@@@std@@QBEIXZ
// INLINE: 004eed80 ??0?$HeapAllocator@PAVReceiverTapEntry@Adept@@@@QAE@XZ
// INLINE: 004eed90 ??$_Destroy_range@PAVReceiverTapEntry@Adept@@V?$HeapAllocator@PAVReceiverTapEntry@Adept@@@@@std@@YAXPAPAVReceiverTapEntry@Adept@@0AAV?$HeapAllocator@PAVReceiverTapEntry@Adept@@@@@Z
// INLINE: 004eeda0 ?capacity@?$vector@PAVReceiverMessage@Adept@@V?$HeapAllocator@PAVReceiverMessage@Adept@@@@@std@@QBEIXZ
// INLINE: 004eedc0 ?size@?$vector@PAVReceiverMessage@Adept@@V?$HeapAllocator@PAVReceiverMessage@Adept@@@@@std@@QBEIXZ
// INLINE: 004eede0 ??0?$HeapAllocator@PAVReceiverMessage@Adept@@@@QAE@XZ
// INLINE: 004eedf0 ??$_Destroy_range@PAVReceiverMessage@Adept@@V?$HeapAllocator@PAVReceiverMessage@Adept@@@@@std@@YAXPAPAVReceiverMessage@Adept@@0AAV?$HeapAllocator@PAVReceiverMessage@Adept@@@@@Z
// INLINE: 004eee00 ??0_Iterator_base_secure@std@@QAE@XZ
// INLINE: 004eee10 ??D?$_Vector_const_iterator@PAVReceiverMessage@Adept@@V?$HeapAllocator@PAVReceiverMessage@Adept@@@@@std@@QBEABQAVReceiverMessage@Adept@@XZ
// INLINE: 004eee20 ??0?$ObjectHandle@VReceiver@Adept@@@@QAE@XZ
// INLINE: 004eee30 ??D?$_Vector_const_iterator@PAVReceiverTapEntry@Adept@@V?$HeapAllocator@PAVReceiverTapEntry@Adept@@@@@std@@QBEABQAVReceiverTapEntry@Adept@@XZ
// INLINE: 004eee40 ??E?$_Vector_const_iterator@PAVReceiverMessage@Adept@@V?$HeapAllocator@PAVReceiverMessage@Adept@@@@@std@@QAEAAV01@XZ
// INLINE: 004eee50 ??0?$HeapAllocator@PAVReceiverTapEntry@Adept@@@@QAE@ABV0@@Z
// INLINE: 004eee60 ??0?$HeapAllocator@PAVReceiverMessage@Adept@@@@QAE@ABV0@@Z
// INLINE: 004eee70 ??0?$_Vector_const_iterator@PAVReceiverMessage@Adept@@V?$HeapAllocator@PAVReceiverMessage@Adept@@@@@std@@QAE@PAPAVReceiverMessage@Adept@@@Z
// INLINE: 004eee80 ??0?$_Vector_const_iterator@PAVReceiverTapEntry@Adept@@V?$HeapAllocator@PAVReceiverTapEntry@Adept@@@@@std@@QAE@PAPAVReceiverTapEntry@Adept@@@Z
// INLINE: 004eee90 ??9?$_Vector_const_iterator@PAVReceiverMessage@Adept@@V?$HeapAllocator@PAVReceiverMessage@Adept@@@@@std@@QBE_NABV01@@Z
// The most entries that a list could ever have.
// INLINE: 004eeeb0 ?max_size@?$HeapAllocator@PAVReceiverTapEntry@Adept@@@@QBEIXZ
// The most entries that a list could ever have.
// INLINE: 004eeec0 ?max_size@?$HeapAllocator@PAVReceiverMessage@Adept@@@@QBEIXZ
// INLINE: 004eeed0 ??G?$_Vector_const_iterator@PAVReceiverMessage@Adept@@V?$HeapAllocator@PAVReceiverMessage@Adept@@@@@std@@QBEHABV01@@Z
// INLINE: 004eeee0 ??G?$_Vector_const_iterator@PAVReceiverTapEntry@Adept@@V?$HeapAllocator@PAVReceiverTapEntry@Adept@@@@@std@@QBEHABV01@@Z
// INLINE: 004eeef0 ??Y?$_Vector_const_iterator@PAVReceiverMessage@Adept@@V?$HeapAllocator@PAVReceiverMessage@Adept@@@@@std@@QAEAAV01@H@Z
// INLINE: 004eef10 ??Y?$_Vector_const_iterator@PAVReceiverTapEntry@Adept@@V?$HeapAllocator@PAVReceiverTapEntry@Adept@@@@@std@@QAEAAV01@H@Z
// INLINE: 004eef30 ??$_Iter_random@PAPAVReceiverTapEntry@Adept@@PAPAV12@@std@@YA?AUrandom_access_iterator_tag@0@ABQAPAVReceiverTapEntry@Adept@@0@Z
// INLINE: 004eef40 ??$_Iter_random@PAPAVReceiverMessage@Adept@@PAPAV12@@std@@YA?AUrandom_access_iterator_tag@0@ABQAPAVReceiverMessage@Adept@@0@Z
// INLINE: 004eef50 ??$_Iter_cat@PAPAVReceiverTapEntry@Adept@@@std@@YA?AUrandom_access_iterator_tag@0@ABQAPAVReceiverTapEntry@Adept@@@Z
// INLINE: 004eef60 ??$_Ptr_cat@PAPAVReceiverTapEntry@Adept@@PAPAV12@@std@@YA?AU_Scalar_ptr_iterator_tag@0@AAPAPAVReceiverTapEntry@Adept@@0@Z
// INLINE: 004eef70 ??$_Copy_opt@PAPAVReceiverTapEntry@Adept@@PAPAV12@Urandom_access_iterator_tag@std@@@std@@YAPAPAVReceiverTapEntry@Adept@@PAPAV12@00Urandom_access_iterator_tag@0@U_Scalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 004eefb0 ??$_Iter_cat@PAPAVReceiverMessage@Adept@@@std@@YA?AUrandom_access_iterator_tag@0@ABQAPAVReceiverMessage@Adept@@@Z
// INLINE: 004eefc0 ??$_Move_cat@PAPAVReceiverTapEntry@Adept@@@std@@YA?AU_Undefined_move_tag@0@ABQAPAVReceiverTapEntry@Adept@@@Z
// INLINE: 004eefd0 ??$_Copy_opt@PAPAVReceiverMessage@Adept@@PAPAV12@Urandom_access_iterator_tag@std@@@std@@YAPAPAVReceiverMessage@Adept@@PAPAV12@00Urandom_access_iterator_tag@0@U_Scalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 004ef030 ??$_Fill@PAPAVReceiverTapEntry@Adept@@PAV12@@std@@YAXPAPAVReceiverTapEntry@Adept@@0ABQAV12@@Z
// INLINE: 004ef050 ??$_Ptr_cat@PAPAVReceiverMessage@Adept@@PAPAV12@@std@@YA?AU_Scalar_ptr_iterator_tag@0@AAPAPAVReceiverMessage@Adept@@0@Z
// INLINE: 004ef060 ??$_Fill@PAPAVReceiverMessage@Adept@@PAV12@@std@@YAXPAPAVReceiverMessage@Adept@@0ABQAV12@@Z
// INLINE: 004ef080 ??$_Move_cat@PAPAVReceiverMessage@Adept@@@std@@YA?AU_Undefined_move_tag@0@ABQAPAVReceiverMessage@Adept@@@Z
// INLINE: 004ef090 ??$_Copy_backward_opt@PAPAVReceiverTapEntry@Adept@@PAPAV12@Urandom_access_iterator_tag@std@@@std@@YAPAPAVReceiverTapEntry@Adept@@PAPAV12@00Urandom_access_iterator_tag@0@U_Scalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 004ef0c0 ??$_Copy_backward_opt@PAPAVReceiverMessage@Adept@@PAPAV12@Urandom_access_iterator_tag@std@@@std@@YAPAPAVReceiverMessage@Adept@@PAPAV12@00Urandom_access_iterator_tag@0@U_Scalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 004ef110 ??$_Fill_n@PAPAVReceiverTapEntry@Adept@@IPAV12@@std@@YAXPAPAVReceiverTapEntry@Adept@@IABQAV12@U_Range_checked_iterator_tag@0@@Z
// INLINE: 004ef140 ??$_Fill_n@PAPAVReceiverMessage@Adept@@IPAV12@@std@@YAXPAPAVReceiverMessage@Adept@@IABQAV12@U_Range_checked_iterator_tag@0@@Z
// INLINE: 004ef170 ??$_Uninit_copy@PAPAVReceiverTapEntry@Adept@@PAPAV12@V?$HeapAllocator@PAVReceiverTapEntry@Adept@@@@@std@@YAPAPAVReceiverTapEntry@Adept@@PAPAV12@00AAV?$HeapAllocator@PAVReceiverTapEntry@Adept@@@@U_Scalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 004ef1a0 ??$_Uninit_copy@PAPAVReceiverMessage@Adept@@PAPAV12@V?$HeapAllocator@PAVReceiverMessage@Adept@@@@@std@@YAPAPAVReceiverMessage@Adept@@PAPAV12@00AAV?$HeapAllocator@PAVReceiverMessage@Adept@@@@U_Scalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 004ef220 ?GetHandler@ReceiverClassData@Adept@@QBEP8Receiver@2@AEXPBVReceiverMessage@2@@ZH@Z
// INLINE: 004ef240 ??0?$_Vector_const_iterator@PAVReceiverMessage@Adept@@V?$HeapAllocator@PAVReceiverMessage@Adept@@@@@std@@QAE@XZ
// INLINE: 004ef250 ??4?$ObjectHandle@VReceiver@Adept@@@@QAEAAV0@PBVReceiver@Adept@@@Z
// INLINE: 004ef2d0 ??1Iterator@?$LockedList@PAVReceiverMessage@Adept@@@@QAE@XZ
// INLINE: 004ef2e0 ??1Iterator@?$LockedList@PAVReceiverTapEntry@Adept@@@@QAE@XZ
// INLINE: 004ef2f0 ??0?$_Vector_const_iterator@PAVReceiverTapEntry@Adept@@V?$HeapAllocator@PAVReceiverTapEntry@Adept@@@@@std@@QAE@XZ
// INLINE: 004ef300 ??D?$_Vector_iterator@PAVReceiverMessage@Adept@@V?$HeapAllocator@PAVReceiverMessage@Adept@@@@@std@@QBEAAPAVReceiverMessage@Adept@@XZ
// INLINE: 004ef310 ??0?$_Vector_iterator@PAVReceiverMessage@Adept@@V?$HeapAllocator@PAVReceiverMessage@Adept@@@@@std@@QAE@XZ
// INLINE: 004ef320 ??D?$_Vector_iterator@PAVReceiverTapEntry@Adept@@V?$HeapAllocator@PAVReceiverTapEntry@Adept@@@@@std@@QBEAAPAVReceiverTapEntry@Adept@@XZ
// INLINE: 004ef330 ??E?$_Vector_const_iterator@PAVReceiverTapEntry@Adept@@V?$HeapAllocator@PAVReceiverTapEntry@Adept@@@@@std@@QAEAAV01@XZ
// INLINE: 004ef360 ??0?$_Vector_val@PAVReceiverTapEntry@Adept@@V?$HeapAllocator@PAVReceiverTapEntry@Adept@@@@@std@@IAE@V?$HeapAllocator@PAVReceiverTapEntry@Adept@@@@@Z
// INLINE: 004ef370 ??0?$_Vector_val@PAVReceiverMessage@Adept@@V?$HeapAllocator@PAVReceiverMessage@Adept@@@@@std@@IAE@V?$HeapAllocator@PAVReceiverMessage@Adept@@@@@Z
// INLINE: 004ef380 ??0?$_Vector_iterator@PAVReceiverMessage@Adept@@V?$HeapAllocator@PAVReceiverMessage@Adept@@@@@std@@QAE@PAPAVReceiverMessage@Adept@@@Z
// INLINE: 004ef390 ??0?$_Vector_iterator@PAVReceiverTapEntry@Adept@@V?$HeapAllocator@PAVReceiverTapEntry@Adept@@@@@std@@QAE@PAPAVReceiverTapEntry@Adept@@@Z
// INLINE: 004ef3a0 ?max_size@?$vector@PAVReceiverTapEntry@Adept@@V?$HeapAllocator@PAVReceiverTapEntry@Adept@@@@@std@@QBEIXZ
// INLINE: 004ef3b0 ?_Xlen@?$vector@PAVReceiverMessage@Adept@@V?$HeapAllocator@PAVReceiverMessage@Adept@@@@@std@@KAXXZ
// Gives the memory of a list back to the heap of the game.
// INLINE: 004ef410 ?deallocate@?$HeapAllocator@PAVReceiverTapEntry@Adept@@@@QAEXPAPAVReceiverTapEntry@Adept@@I@Z
// INLINE: 004ef420 ?max_size@?$vector@PAVReceiverMessage@Adept@@V?$HeapAllocator@PAVReceiverMessage@Adept@@@@@std@@QBEIXZ
// INLINE: 004ef430 ?_Xlen@?$vector@PAVReceiverTapEntry@Adept@@V?$HeapAllocator@PAVReceiverTapEntry@Adept@@@@@std@@KAXXZ
// Gives the memory of a list back to the heap of the game.
// INLINE: 004ef490 ?deallocate@?$HeapAllocator@PAVReceiverMessage@Adept@@@@QAEXPAPAVReceiverMessage@Adept@@I@Z
// INLINE: 004ef4a0 ??G?$_Vector_iterator@PAVReceiverMessage@Adept@@V?$HeapAllocator@PAVReceiverMessage@Adept@@@@@std@@QBEHABV?$_Vector_const_iterator@PAVReceiverMessage@Adept@@V?$HeapAllocator@PAVReceiverMessage@Adept@@@@@1@@Z
// INLINE: 004ef4b0 ??G?$_Vector_iterator@PAVReceiverTapEntry@Adept@@V?$HeapAllocator@PAVReceiverTapEntry@Adept@@@@@std@@QBEHABV?$_Vector_const_iterator@PAVReceiverTapEntry@Adept@@V?$HeapAllocator@PAVReceiverTapEntry@Adept@@@@@1@@Z
// INLINE: 004ef560 ??Y?$_Vector_iterator@PAVReceiverMessage@Adept@@V?$HeapAllocator@PAVReceiverMessage@Adept@@@@@std@@QAEAAV01@H@Z
// INLINE: 004ef580 ??Y?$_Vector_iterator@PAVReceiverTapEntry@Adept@@V?$HeapAllocator@PAVReceiverTapEntry@Adept@@@@@std@@QAEAAV01@H@Z
// INLINE: 004ef5a0 ??$unchecked_copy@PAPAVReceiverTapEntry@Adept@@PAPAV12@@stdext@@YAPAPAVReceiverTapEntry@Adept@@PAPAV12@00@Z
// INLINE: 004ef5e0 ??$unchecked_copy@PAPAVReceiverMessage@Adept@@PAPAV12@@stdext@@YAPAPAVReceiverMessage@Adept@@PAPAV12@00@Z
// INLINE: 004ef640 ??$fill@PAPAVReceiverMessage@Adept@@PAV12@@std@@YAXPAPAVReceiverMessage@Adept@@0ABQAV12@@Z
// INLINE: 004ef660 ??$fill@PAPAVReceiverTapEntry@Adept@@PAV12@@std@@YAXPAPAVReceiverTapEntry@Adept@@0ABQAV12@@Z
// INLINE: 004ef680 ??$_Move_backward_opt@PAPAVReceiverTapEntry@Adept@@PAPAV12@Urandom_access_iterator_tag@std@@U_Undefined_move_tag@4@@std@@YAPAPAVReceiverTapEntry@Adept@@PAPAV12@00Urandom_access_iterator_tag@0@U_Undefined_move_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 004ef6b0 ??$_Move_backward_opt@PAPAVReceiverMessage@Adept@@PAPAV12@Urandom_access_iterator_tag@std@@U_Undefined_move_tag@4@@std@@YAPAPAVReceiverMessage@Adept@@PAPAV12@00Urandom_access_iterator_tag@0@U_Undefined_move_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 004ef6e0 ??$_Fill_n@PAPAVReceiverTapEntry@Adept@@IPAV12@Urandom_access_iterator_tag@std@@@std@@YAXPAPAVReceiverTapEntry@Adept@@IABQAV12@Urandom_access_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 004ef710 ??$_Fill_n@PAPAVReceiverMessage@Adept@@IPAV12@Urandom_access_iterator_tag@std@@@std@@YAXPAPAVReceiverMessage@Adept@@IABQAV12@Urandom_access_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 004ef740 ??$unchecked_uninitialized_copy@PAPAVReceiverTapEntry@Adept@@PAPAV12@V?$HeapAllocator@PAVReceiverTapEntry@Adept@@@@@stdext@@YAPAPAVReceiverTapEntry@Adept@@PAPAV12@00AAV?$HeapAllocator@PAVReceiverTapEntry@Adept@@@@@Z
// INLINE: 004ef770 ??$unchecked_uninitialized_copy@PAPAVReceiverMessage@Adept@@PAPAV12@V?$HeapAllocator@PAVReceiverMessage@Adept@@@@@stdext@@YAPAPAVReceiverMessage@Adept@@PAPAV12@00AAV?$HeapAllocator@PAVReceiverMessage@Adept@@@@@Z
// INLINE: 004ef820 ?GetHandle@Node@@QBEIXZ
// INLINE: 004ef840 ?GetNumber@ReceiverMessage@Adept@@QBEHXZ
// INLINE: 004ef850 ?begin@?$vector@PAVReceiverTapEntry@Adept@@V?$HeapAllocator@PAVReceiverTapEntry@Adept@@@@@std@@QBE?AV?$_Vector_const_iterator@PAVReceiverTapEntry@Adept@@V?$HeapAllocator@PAVReceiverTapEntry@Adept@@@@@2@XZ
// INLINE: 004ef860 ?end@?$vector@PAVReceiverTapEntry@Adept@@V?$HeapAllocator@PAVReceiverTapEntry@Adept@@@@@std@@QBE?AV?$_Vector_const_iterator@PAVReceiverTapEntry@Adept@@V?$HeapAllocator@PAVReceiverTapEntry@Adept@@@@@2@XZ
// INLINE: 004ef870 ?begin@?$vector@PAVReceiverMessage@Adept@@V?$HeapAllocator@PAVReceiverMessage@Adept@@@@@std@@QBE?AV?$_Vector_const_iterator@PAVReceiverMessage@Adept@@V?$HeapAllocator@PAVReceiverMessage@Adept@@@@@2@XZ
// INLINE: 004ef880 ?end@?$vector@PAVReceiverMessage@Adept@@V?$HeapAllocator@PAVReceiverMessage@Adept@@@@@std@@QBE?AV?$_Vector_const_iterator@PAVReceiverMessage@Adept@@V?$HeapAllocator@PAVReceiverMessage@Adept@@@@@2@XZ
// INLINE: 004ef890 ?_Destroy@?$vector@PAVReceiverTapEntry@Adept@@V?$HeapAllocator@PAVReceiverTapEntry@Adept@@@@@std@@IAEXPAPAVReceiverTapEntry@Adept@@0@Z
// INLINE: 004ef8a0 ?_Tidy@?$vector@PAVReceiverTapEntry@Adept@@V?$HeapAllocator@PAVReceiverTapEntry@Adept@@@@@std@@IAEXXZ
// INLINE: 004ef8d0 ?_Destroy@?$vector@PAVReceiverMessage@Adept@@V?$HeapAllocator@PAVReceiverMessage@Adept@@@@@std@@IAEXPAPAVReceiverMessage@Adept@@0@Z
// INLINE: 004ef8e0 ?_Tidy@?$vector@PAVReceiverMessage@Adept@@V?$HeapAllocator@PAVReceiverMessage@Adept@@@@@std@@IAEXXZ
// Gets memory for a list of messages; used when such a list grows.
// INLINE: 004ef910 ?allocate@?$HeapAllocator@PAVReceiverMessage@Adept@@@@QAEPAPAVReceiverMessage@Adept@@I@Z
// Gets memory for a list of listeners; used when such a list grows.
// INLINE: 004ef960 ?allocate@?$HeapAllocator@PAVReceiverTapEntry@Adept@@@@QAEPAPAVReceiverTapEntry@Adept@@I@Z
// INLINE: 004ef9b0 ??H?$_Vector_const_iterator@PAVReceiverMessage@Adept@@V?$HeapAllocator@PAVReceiverMessage@Adept@@@@@std@@QBE?AV01@H@Z
// INLINE: 004ef9d0 ??H?$_Vector_const_iterator@PAVReceiverTapEntry@Adept@@V?$HeapAllocator@PAVReceiverTapEntry@Adept@@@@@std@@QBE?AV01@H@Z
// INLINE: 004ef9f0 ??$_Unchecked_move_backward@PAPAVReceiverMessage@Adept@@PAPAV12@@stdext@@YAPAPAVReceiverMessage@Adept@@PAPAV12@00@Z
// INLINE: 004efa20 ??$_Unchecked_move_backward@PAPAVReceiverTapEntry@Adept@@PAPAV12@@stdext@@YAPAPAVReceiverTapEntry@Adept@@PAPAV12@00@Z
// INLINE: 004efa50 ??$unchecked_fill_n@PAPAVReceiverTapEntry@Adept@@IPAV12@@stdext@@YAXPAPAVReceiverTapEntry@Adept@@IABQAV12@@Z
// INLINE: 004efa80 ??$unchecked_fill_n@PAPAVReceiverMessage@Adept@@IPAV12@@stdext@@YAXPAPAVReceiverMessage@Adept@@IABQAV12@@Z
// INLINE: 004efab0 ??$_Uninit_move@PAPAVReceiverTapEntry@Adept@@PAPAV12@V?$HeapAllocator@PAVReceiverTapEntry@Adept@@@@U_Undefined_move_tag@std@@@std@@YAPAPAVReceiverTapEntry@Adept@@PAPAV12@00AAV?$HeapAllocator@PAVReceiverTapEntry@Adept@@@@U_Undefined_move_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 004efae0 ??$_Uninit_move@PAPAVReceiverMessage@Adept@@PAPAV12@V?$HeapAllocator@PAVReceiverMessage@Adept@@@@U_Undefined_move_tag@std@@@std@@YAPAPAVReceiverMessage@Adept@@PAPAV12@00AAV?$HeapAllocator@PAVReceiverMessage@Adept@@@@U_Undefined_move_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 004efb40 ?IsAtEnd@Iterator@?$LockedList@PAVReceiverMessage@Adept@@@@QBE_NXZ
// INLINE: 004efb80 ?IsAtEnd@Iterator@?$LockedList@PAVReceiverTapEntry@Adept@@@@QBE_NXZ
// INLINE: 004efb90 ??1?$vector@PAVReceiverTapEntry@Adept@@V?$HeapAllocator@PAVReceiverTapEntry@Adept@@@@@std@@QAE@XZ
// INLINE: 004efbc0 ?erase@?$vector@PAVReceiverTapEntry@Adept@@V?$HeapAllocator@PAVReceiverTapEntry@Adept@@@@@std@@QAE?AV?$_Vector_iterator@PAVReceiverTapEntry@Adept@@V?$HeapAllocator@PAVReceiverTapEntry@Adept@@@@@2@V32@@Z
// INLINE: 004efc00 ??1?$vector@PAVReceiverMessage@Adept@@V?$HeapAllocator@PAVReceiverMessage@Adept@@@@@std@@QAE@XZ
// INLINE: 004efc30 ?erase@?$vector@PAVReceiverMessage@Adept@@V?$HeapAllocator@PAVReceiverMessage@Adept@@@@@std@@QAE?AV?$_Vector_iterator@PAVReceiverMessage@Adept@@V?$HeapAllocator@PAVReceiverMessage@Adept@@@@@2@V32@@Z
// INLINE: 004efc70 ?_Buy@?$vector@PAVReceiverMessage@Adept@@V?$HeapAllocator@PAVReceiverMessage@Adept@@@@@std@@IAE_NI@Z
// INLINE: 004efcc0 ?erase@?$vector@PAVReceiverTapEntry@Adept@@V?$HeapAllocator@PAVReceiverTapEntry@Adept@@@@@std@@QAE?AV?$_Vector_iterator@PAVReceiverTapEntry@Adept@@V?$HeapAllocator@PAVReceiverTapEntry@Adept@@@@@2@V32@0@Z
// INLINE: 004efd10 ?_Buy@?$vector@PAVReceiverTapEntry@Adept@@V?$HeapAllocator@PAVReceiverTapEntry@Adept@@@@@std@@IAE_NI@Z
// INLINE: 004efd60 ??$_Uninit_fill_n@PAPAVReceiverTapEntry@Adept@@IPAV12@V?$HeapAllocator@PAVReceiverTapEntry@Adept@@@@@std@@YAXPAPAVReceiverTapEntry@Adept@@IABQAV12@AAV?$HeapAllocator@PAVReceiverTapEntry@Adept@@@@U_Scalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 004efd90 ??$_Uninit_fill_n@PAPAVReceiverMessage@Adept@@IPAV12@V?$HeapAllocator@PAVReceiverMessage@Adept@@@@@std@@YAXPAPAVReceiverMessage@Adept@@IABQAV12@AAV?$HeapAllocator@PAVReceiverMessage@Adept@@@@U_Scalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 004efdc0 ??$_Unchecked_uninitialized_move@PAPAVReceiverTapEntry@Adept@@PAPAV12@V?$HeapAllocator@PAVReceiverTapEntry@Adept@@@@@stdext@@YAPAPAVReceiverTapEntry@Adept@@PAPAV12@00AAV?$HeapAllocator@PAVReceiverTapEntry@Adept@@@@@Z
// INLINE: 004efdf0 ??$_Unchecked_uninitialized_move@PAPAVReceiverMessage@Adept@@PAPAV12@V?$HeapAllocator@PAVReceiverMessage@Adept@@@@@stdext@@YAPAPAVReceiverMessage@Adept@@PAPAV12@00AAV?$HeapAllocator@PAVReceiverMessage@Adept@@@@@Z
// INLINE: 004eff30 ??1?$LockedList@PAVReceiverTapEntry@Adept@@@@QAE@XZ
// INLINE: 004eff60 ??1?$LockedList@PAVReceiverMessage@Adept@@@@QAE@XZ
// INLINE: 004f0010 ??0?$vector@PAVReceiverTapEntry@Adept@@V?$HeapAllocator@PAVReceiverTapEntry@Adept@@@@@std@@QAE@XZ
// INLINE: 004f0020 ??0?$vector@PAVReceiverMessage@Adept@@V?$HeapAllocator@PAVReceiverMessage@Adept@@@@@std@@QAE@XZ
// INLINE: 004f0030 ?clear@?$vector@PAVReceiverTapEntry@Adept@@V?$HeapAllocator@PAVReceiverTapEntry@Adept@@@@@std@@QAEXXZ
// INLINE: 004f0070 ??$unchecked_uninitialized_fill_n@PAPAVReceiverTapEntry@Adept@@IPAV12@V?$HeapAllocator@PAVReceiverTapEntry@Adept@@@@@stdext@@YAXPAPAVReceiverTapEntry@Adept@@IABQAV12@AAV?$HeapAllocator@PAVReceiverTapEntry@Adept@@@@@Z
// INLINE: 004f00a0 ??$unchecked_uninitialized_fill_n@PAPAVReceiverMessage@Adept@@IPAV12@V?$HeapAllocator@PAVReceiverMessage@Adept@@@@@stdext@@YAXPAPAVReceiverMessage@Adept@@IABQAV12@AAV?$HeapAllocator@PAVReceiverMessage@Adept@@@@@Z
// INLINE: 004f00d0 ??$_Umove@PAPAVReceiverMessage@Adept@@@?$vector@PAVReceiverMessage@Adept@@V?$HeapAllocator@PAVReceiverMessage@Adept@@@@@std@@IAEPAPAVReceiverMessage@Adept@@PAPAV23@00@Z
// INLINE: 004f0110 ??$_Umove@PAPAVReceiverTapEntry@Adept@@@?$vector@PAVReceiverTapEntry@Adept@@V?$HeapAllocator@PAVReceiverTapEntry@Adept@@@@@std@@IAEPAPAVReceiverTapEntry@Adept@@PAPAV23@00@Z
// INLINE: 004f0480 ??0?$LockedList@PAVReceiverMessage@Adept@@@@QAE@XZ
// INLINE: 004f0490 ??0?$LockedList@PAVReceiverTapEntry@Adept@@@@QAE@XZ
// Empties the list while it is locked. The entries themselves are not deleted.
// INLINE: 004f04a0 ?Clear@?$LockedList@PAVReceiverTapEntry@Adept@@@@QAEXXZ
// INLINE: 004f04f0 ?_Ufill@?$vector@PAVReceiverMessage@Adept@@V?$HeapAllocator@PAVReceiverMessage@Adept@@@@@std@@IAEPAPAVReceiverMessage@Adept@@PAPAV34@IABQAV34@@Z
// INLINE: 004f0520 ?_Ufill@?$vector@PAVReceiverTapEntry@Adept@@V?$HeapAllocator@PAVReceiverTapEntry@Adept@@@@@std@@IAEPAPAVReceiverTapEntry@Adept@@PAPAV34@IABQAV34@@Z
// INLINE: 004f0550 ?_Insert_n@?$vector@PAVReceiverMessage@Adept@@V?$HeapAllocator@PAVReceiverMessage@Adept@@@@@std@@IAEXV?$_Vector_iterator@PAVReceiverMessage@Adept@@V?$HeapAllocator@PAVReceiverMessage@Adept@@@@@2@IABQAVReceiverMessage@Adept@@@Z
// INLINE: 004f0710 ?_Insert_n@?$vector@PAVReceiverTapEntry@Adept@@V?$HeapAllocator@PAVReceiverTapEntry@Adept@@@@@std@@IAEXV?$_Vector_iterator@PAVReceiverTapEntry@Adept@@V?$HeapAllocator@PAVReceiverTapEntry@Adept@@@@@2@IABQAVReceiverTapEntry@Adept@@@Z
// INLINE: 004f0c20 ?insert@?$vector@PAVReceiverMessage@Adept@@V?$HeapAllocator@PAVReceiverMessage@Adept@@@@@std@@QAE?AV?$_Vector_iterator@PAVReceiverMessage@Adept@@V?$HeapAllocator@PAVReceiverMessage@Adept@@@@@2@V32@ABQAVReceiverMessage@Adept@@@Z
// INLINE: 004f0c70 ?insert@?$vector@PAVReceiverTapEntry@Adept@@V?$HeapAllocator@PAVReceiverTapEntry@Adept@@@@@std@@QAE?AV?$_Vector_iterator@PAVReceiverTapEntry@Adept@@V?$HeapAllocator@PAVReceiverTapEntry@Adept@@@@@2@V32@ABQAVReceiverTapEntry@Adept@@@Z
// INLINE: 004f0df0 ?push_back@?$vector@PAVReceiverMessage@Adept@@V?$HeapAllocator@PAVReceiverMessage@Adept@@@@@std@@QAEXABQAVReceiverMessage@Adept@@@Z
// INLINE: 004f0e40 ?push_back@?$vector@PAVReceiverTapEntry@Adept@@V?$HeapAllocator@PAVReceiverTapEntry@Adept@@@@@std@@QAEXABQAVReceiverTapEntry@Adept@@@Z
// Adds a message at the end while the list is locked.
// INLINE: 004f0e90 ?Add@?$LockedList@PAVReceiverMessage@Adept@@@@QAEXABQAVReceiverMessage@Adept@@@Z
// Adds a listener at the end while the list is locked.
// INLINE: 004f0f00 ?Add@?$LockedList@PAVReceiverTapEntry@Adept@@@@QAEXABQAVReceiverTapEntry@Adept@@@Z
