// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// A function of LiveConnection in a file of its own: when LiveConnection.cpp knows its code, Update keeps two of its variables in
// the same place on the stack.
#include "LiveConnection.h"
#include "UserManager.h"

namespace Netlib
{
// Finds the user of this machine with a given LIVE id.
// FUNCTION: 00637a50 ?FindLocalUser@LiveConnection@Netlib@@QAE_NABVUserIdentifier@2@PAK@Z
bool LiveConnection::FindLocalUser(const UserIdentifier& user, unsigned long* index)
{
    bool isFound = false;
    for (unsigned long i = 0; i < LocalUserIndex::kNumUsers && !isFound; ++i)
    {
        unsigned __int64 number;
        unsigned long result = XUserGetXUID(i, &number);
        UserIdentifier localUser;
        if (result == 0)
        {
            localUser.SetNumber(number);
            if (user == localUser)
            {
                isFound = true;
                *index = i;
            }
        }
    }
    return isFound;
}
}
