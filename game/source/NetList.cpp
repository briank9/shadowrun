// The lists of the network library: List::PushBack for each type of list.

#include "NetListCode.h"
#include "NotificationManager.h"

namespace Netlib
{
// FUNCTION: 00636ee0 ?PushBack@?$List@PAUNotificationRegistration@Netlib@@@Netlib@@QAEXABQAUNotificationRegistration@2@@Z
template void List<NotificationRegistration*>::PushBack(NotificationRegistration* const&);
// FUNCTION: 00636fd0 ?PushBack@?$List@PAUNotificationEntry@Netlib@@@Netlib@@QAEXABQAUNotificationEntry@2@@Z
template void List<NotificationEntry*>::PushBack(NotificationEntry* const&);
}
