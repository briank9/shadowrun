// The hive passes changes on to its connection. Apart from the other inline functions, because the connection itself must not see them:
// there cl would find out that DyconetConnection::OnTransaction does nothing.
#pragma once

#include "DyconetConnectionInline.h"

namespace Netlib
{
// Tells the connection about the change that sets up the session.
// INLINE: 00659330 ?OnTransaction@DyconetHive@Netlib@@QAEXABVInitializeDyconetHiveTransaction@2@@Z
inline void DyconetHive::OnTransaction(const InitializeDyconetHiveTransaction& transaction) { m_connection->OnTransaction(transaction); }
// Tells the connection about a change of its own data.
// INLINE: 00659340 ?OnTransaction@DyconetHive@Netlib@@QAEXABVDyconetConnectionTransaction@2@@Z
inline void DyconetHive::OnTransaction(const DyconetConnectionTransaction& transaction) { m_connection->OnTransaction(transaction); }
// Tells the connection about a change of a machine.
// INLINE: 00659350 ?OnTransaction@DyconetHive@Netlib@@QAEXABVDyconetClientTransaction@2@@Z
inline void DyconetHive::OnTransaction(const DyconetClientTransaction& transaction) { m_connection->OnTransaction(transaction); }
// Tells the connection about a change of a player.
// INLINE: 00659360 ?OnTransaction@DyconetHive@Netlib@@QAEXABVUserTransaction@2@@Z
inline void DyconetHive::OnTransaction(const UserTransaction& transaction) { m_connection->OnTransaction(transaction); }
// Asks the connection whether a change of its own data is allowed.
// INLINE: 00659370 ?AuthorizeTransaction@DyconetHive@Netlib@@QAE_NABVDyconetConnectionTransaction@2@@Z
inline bool DyconetHive::AuthorizeTransaction(const DyconetConnectionTransaction& transaction) { return m_connection->AuthorizeTransaction(transaction); }
// Asks the connection whether a change of a machine is allowed.
// INLINE: 00659380 ?AuthorizeTransaction@DyconetHive@Netlib@@QAE_NABVDyconetClientTransaction@2@@Z
inline bool DyconetHive::AuthorizeTransaction(const DyconetClientTransaction& transaction) { return m_connection->AuthorizeTransaction(transaction); }
// Asks the connection whether a change of a player is allowed.
// INLINE: 00659390 ?AuthorizeTransaction@DyconetHive@Netlib@@QAE_NABVUserTransaction@2@@Z
inline bool DyconetHive::AuthorizeTransaction(const UserTransaction& transaction) { return m_connection->AuthorizeTransaction(transaction); }
}
