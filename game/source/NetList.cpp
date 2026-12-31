// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// The lists of the network library: the functions that callers do not always contain, for each type of list.

#include "GameSession.h"
#include "LiveConnection.h"
#include "NetListCode.h"
#include "NotificationManager.h"

namespace Netlib
{
// Removes one entry from a linked list and returns the next one.
// FUNCTION: 00634db0 ?Erase@?$List@PAUPlayerRequest@Netlib@@@Netlib@@QAE?AVIterator@12@V312@@Z
template List<PlayerRequest*>::Iterator List<PlayerRequest*>::Erase(Iterator);
// Adds a request at the end of the list.
// FUNCTION: 00635a30 ?PushBack@?$List@PAUPlayerRequest@Netlib@@@Netlib@@QAEXABQAUPlayerRequest@2@@Z
template void List<PlayerRequest*>::PushBack(PlayerRequest* const&);
// Empties the list. The requests themselves are not deleted.
// FUNCTION: 00635a90 ?Clear@?$List@PAUPlayerRequest@Netlib@@@Netlib@@QAEXXZ
template void List<PlayerRequest*>::Clear();
// Searches a linked list for a 4-byte value and gives out an iterator to the entry, or to the end when it is not found.
// FUNCTION: 00635e80 ?Find@?$SearchList@PAUPlayerRequest@Netlib@@@Netlib@@QAE?AVIterator@?$List@PAUPlayerRequest@Netlib@@@2@ABQAUPlayerRequest@2@@Z
template List<PlayerRequest*>::Iterator SearchList<PlayerRequest*>::Find(PlayerRequest* const&);
// Adds an entry at the end of the list.
// FUNCTION: 00636ee0 ?PushBack@?$List@PAUNotificationRegistration@Netlib@@@Netlib@@QAEXABQAUNotificationRegistration@2@@Z
template void List<NotificationRegistration*>::PushBack(NotificationRegistration* const&);
// Removes one entry from a linked list and returns the next one.
// FUNCTION: 00636f40 ?Erase@?$List@PAUNotificationRegistration@Netlib@@@Netlib@@QAE?AVIterator@12@V312@@Z
template List<NotificationRegistration*>::Iterator List<NotificationRegistration*>::Erase(Iterator);
// Empties the list. The entries themselves are not deleted.
// FUNCTION: 00636f80 ?Clear@?$List@PAUNotificationRegistration@Netlib@@@Netlib@@QAEXXZ
template void List<NotificationRegistration*>::Clear();
// Adds an entry at the end of the list.
// FUNCTION: 00636fd0 ?PushBack@?$List@PAUNotificationEntry@Netlib@@@Netlib@@QAEXABQAUNotificationEntry@2@@Z
template void List<NotificationEntry*>::PushBack(NotificationEntry* const&);
// Removes one entry from a linked list and returns the next one.
// FUNCTION: 00637030 ?Erase@?$List@PAUNotificationEntry@Netlib@@@Netlib@@QAE?AVIterator@12@V312@@Z
template List<NotificationEntry*>::Iterator List<NotificationEntry*>::Erase(Iterator);
// Empties the list. The entries themselves are not deleted.
// FUNCTION: 00637070 ?Clear@?$List@PAUNotificationEntry@Netlib@@@Netlib@@QAEXXZ
template void List<NotificationEntry*>::Clear();
// Adds a copy of a context at the end of the list.
// FUNCTION: 006380d0 ?PushBack@?$List@UUserContext@Netlib@@@Netlib@@QAEXABUUserContext@2@@Z
template void List<UserContext>::PushBack(const UserContext&);
// Removes one entry from a linked list and returns the next one.
// FUNCTION: 00638130 ?Erase@?$List@UUserContext@Netlib@@@Netlib@@QAE?AVIterator@12@V312@@Z
template List<UserContext>::Iterator List<UserContext>::Erase(Iterator);
// Empties the list.
// FUNCTION: 00638170 ?Clear@?$List@UUserContext@Netlib@@@Netlib@@QAEXXZ
template void List<UserContext>::Clear();
// Removes one entry from a linked list and returns the next one.
// FUNCTION: 006381c0 ?Erase@?$List@UUserProperty@Netlib@@@Netlib@@QAE?AVIterator@12@V312@@Z
template List<UserProperty>::Iterator List<UserProperty>::Erase(Iterator);
// Empties the list.
// FUNCTION: 00638200 ?Clear@?$List@UUserProperty@Netlib@@@Netlib@@QAEXXZ
template void List<UserProperty>::Clear();
// Adds a copy of a property at the end of the list.
// FUNCTION: 006390d0 ?PushBack@?$List@UUserProperty@Netlib@@@Netlib@@QAEXABUUserProperty@2@@Z
template void List<UserProperty>::PushBack(const UserProperty&);
// Finds a user property in the queue of values that wait to be sent to LIVE.
// FUNCTION: 00639130 ?Find@?$SearchList@UUserProperty@Netlib@@@Netlib@@QAE?AVIterator@?$List@UUserProperty@Netlib@@@2@ABUUserProperty@2@@Z
template List<UserProperty>::Iterator SearchList<UserProperty>::Find(const UserProperty&);
// Takes one player out of the list and returns the next one. In the exe the lists of players stand next to GameConnection.
// FUNCTION: 00681fb0 ?Erase@?$List@VUserIdentifier@Netlib@@@Netlib@@QAE?AVIterator@12@V312@@Z
template List<UserIdentifier>::Iterator List<UserIdentifier>::Erase(Iterator);
// Empties the list.
// FUNCTION: 006840a0 ?Clear@?$List@VUserIdentifier@Netlib@@@Netlib@@QAEXXZ
template void List<UserIdentifier>::Clear();
// Adds a copy of an identifier at the end of the list.
// FUNCTION: 00686380 ?PushBack@?$List@VUserIdentifier@Netlib@@@Netlib@@QAEXABVUserIdentifier@2@@Z
template void List<UserIdentifier>::PushBack(const UserIdentifier&);
}
