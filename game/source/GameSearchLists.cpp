// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// GameSearchLists.cpp - the functions of the lists of GameSearch.h and QosManager.h that callers do not always contain, for each type of list.
// They are at 0x00653dc0-0x00653eba, 0x00654f70-0x006552ba and 0x006562f0-0x006563d9 in the exe.
// CHECKED ELSEWHERE: 00656d30
#include "GameSearch.h"
#include "NetListCode.h"

namespace Netlib
{
// Removes one entry from a linked list and returns the next one.
// FUNCTION: 00653dc0 ?Erase@?$List@UFriendName@Netlib@@@Netlib@@QAE?AVIterator@12@V312@@Z
template List<FriendName>::Iterator List<FriendName>::Erase(Iterator);
// Removes one entry from a linked list and returns the next one.
// FUNCTION: 00653e00 ?Erase@?$List@PAVLiveAdvertisedGame@Netlib@@@Netlib@@QAE?AVIterator@12@V312@@Z
template List<LiveAdvertisedGame*>::Iterator List<LiveAdvertisedGame*>::Erase(Iterator);
// Removes one entry from a linked list and returns the next one.
// FUNCTION: 00653e40 ?Erase@?$List@PAVQosLookup@Netlib@@@Netlib@@QAE?AVIterator@12@V312@@Z
template List<QosLookup*>::Iterator List<QosLookup*>::Erase(Iterator);
// Removes one entry from a linked list and returns the next one.
// FUNCTION: 00653e80 ?Erase@?$List@PAVCMessageBasedQosProber@Netlib@@@Netlib@@QAE?AVIterator@12@V312@@Z
template List<CMessageBasedQosProber*>::Iterator List<CMessageBasedQosProber*>::Erase(Iterator);
// Adds a copy of a 64-byte value to the end of a linked list.
// FUNCTION: 00654f70 ?PushBack@?$List@UFriendName@Netlib@@@Netlib@@QAEXABUFriendName@2@@Z
template void List<FriendName>::PushBack(const FriendName&);
// Empties the list of friends.
// FUNCTION: 00654fd0 ?Clear@?$List@UFriendName@Netlib@@@Netlib@@QAEXXZ
template void List<FriendName>::Clear();
// Adds a match at the end of the list.
// FUNCTION: 00655020 ?PushBack@?$List@PAVLiveAdvertisedGame@Netlib@@@Netlib@@QAEXABQAVLiveAdvertisedGame@2@@Z
template void List<LiveAdvertisedGame*>::PushBack(LiveAdvertisedGame* const&);
// Empties the list. The matches themselves are not deleted.
// FUNCTION: 00655080 ?Clear@?$List@PAVLiveAdvertisedGame@Netlib@@@Netlib@@QAEXXZ
template void List<LiveAdvertisedGame*>::Clear();
// Adds a test at the end of the list.
// FUNCTION: 006550d0 ?PushBack@?$List@PAVQosLookup@Netlib@@@Netlib@@QAEXABQAVQosLookup@2@@Z
template void List<QosLookup*>::PushBack(QosLookup* const&);
// Empties the list. The tests themselves are not deleted.
// FUNCTION: 00655130 ?Clear@?$List@PAVQosLookup@Netlib@@@Netlib@@QAEXXZ
template void List<QosLookup*>::Clear();
// Adds a test at the end of the list.
// FUNCTION: 00655180 ?PushBack@?$List@PAVCMessageBasedQosProber@Netlib@@@Netlib@@QAEXABQAVCMessageBasedQosProber@2@@Z
template void List<CMessageBasedQosProber*>::PushBack(CMessageBasedQosProber* const&);
// Empties the list. The tests themselves are not deleted.
// FUNCTION: 006551e0 ?Clear@?$List@PAVCMessageBasedQosProber@Netlib@@@Netlib@@QAEXXZ
template void List<CMessageBasedQosProber*>::Clear();
// Searches a linked list for a 4-byte value and gives out an iterator to the entry, or to the end when it is not found.
// FUNCTION: 00655230 ?Find@?$SearchList@PAVLiveAdvertisedGame@Netlib@@@Netlib@@QAE?AVIterator@?$List@PAVLiveAdvertisedGame@Netlib@@@2@ABQAVLiveAdvertisedGame@2@@Z
template List<LiveAdvertisedGame*>::Iterator SearchList<LiveAdvertisedGame*>::Find(LiveAdvertisedGame* const&);
// Searches a linked list for a 4-byte value and gives out an iterator to the entry, or to the end when it is not found.
// FUNCTION: 00655260 ?Find@?$SearchList@PAVQosLookup@Netlib@@@Netlib@@QAE?AVIterator@?$List@PAVQosLookup@Netlib@@@2@ABQAVQosLookup@2@@Z
template List<QosLookup*>::Iterator SearchList<QosLookup*>::Find(QosLookup* const&);
// Searches a linked list for a 4-byte value and gives out an iterator to the entry, or to the end when it is not found.
// FUNCTION: 00655290 ?Find@?$SearchList@PAVCMessageBasedQosProber@Netlib@@@Netlib@@QAE?AVIterator@?$List@PAVCMessageBasedQosProber@Netlib@@@2@ABQAVCMessageBasedQosProber@2@@Z
template List<CMessageBasedQosProber*>::Iterator SearchList<CMessageBasedQosProber*>::Find(CMessageBasedQosProber* const&);
// Removes the entry with a given value from a linked list.
// FUNCTION: 006562f0 ?Remove@?$SearchList@PAVLiveAdvertisedGame@Netlib@@@Netlib@@QAEXABQAVLiveAdvertisedGame@2@@Z
template void SearchList<LiveAdvertisedGame*>::Remove(LiveAdvertisedGame* const&);
// Removes the entry with a given value from a linked list.
// FUNCTION: 00656340 ?Remove@?$SearchList@PAVQosLookup@Netlib@@@Netlib@@QAEXABQAVQosLookup@2@@Z
template void SearchList<QosLookup*>::Remove(QosLookup* const&);
// Removes the entry with a given value from a linked list.
// FUNCTION: 00656390 ?Remove@?$SearchList@PAVCMessageBasedQosProber@Netlib@@@Netlib@@QAEXABQAVCMessageBasedQosProber@2@@Z
template void SearchList<CMessageBasedQosProber*>::Remove(CMessageBasedQosProber* const&);
}
