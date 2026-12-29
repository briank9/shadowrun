// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// MachineNameTable.cpp - the names of the machines that a conduit leads to.
// Range in the exe: 0x00662ca0-0x0066320f.
#include "MachineNameTable.h"
#include "NetLog.h"

namespace Netlib
{
MachineNameTable MachineNameTable::s_instance;

// Sets the 32-bit value at offset 0 of the object to zero.
// FUNCTION: 00662ca0 ?Startup@MachineNameTable@Netlib@@QAEXXZ
void MachineNameTable::Startup() { m_count = 0; }

// FUNCTION: 00662cb0 ?Shutdown@MachineNameTable@Netlib@@QAEXXZ
void MachineNameTable::Shutdown() {}

// FUNCTION: 00662d30 ??0MachineNameTable@Netlib@@QAE@XZ
MachineNameTable::MachineNameTable() { memset(m_names, 0, sizeof(m_names)); }

// Finds a machine by its address in the table of known machines.
// FUNCTION: 00662d90 ?Find@MachineNameTable@Netlib@@ABE?AV?$bintOf@KK$0CA@@2@ABVPortAddress@2@@Z
MachineNameTable::Index MachineNameTable::Find(const PortAddress& address) const
{
    Index index;
    for (unsigned i = 0; i < m_count; ++i)
    {
        if (m_addresses[i] == address)
        {
            index = i;
            break;
        }
    }
    return index;
}

// Gives up one use of a machine in the table of known machines and removes it after the last.
// FUNCTION: 00662e10 ?Remove@MachineNameTable@Netlib@@QAEXABVPortAddress@2@@Z
void MachineNameTable::Remove(const PortAddress& address)
{
    Index index = Find(address);
    if (!index.IsUnset())
    {
        if (--m_useCounts[index.m_value] == 0)
        {
            --m_count;
            // ORIGINAL BUG: the use counts do not move with the names.
            for (unsigned i = index.m_value; i < m_count; ++i)
            {
                m_addresses[i] = m_addresses[i + 1];
                m_names[i] = m_names[i + 1];
            }
        }
    }
    else
    {
        NETLIB_LOG(2, "sprocket", (source, "unable to deregister machine, machine not found"))
    }
}

// FUNCTION: 00662f60 ?GetName@MachineNameTable@Netlib@@QAEXABVPortAddress@2@AAUMachineName@2@@Z
void MachineNameTable::GetName(const PortAddress& address, MachineName& name)
{
    Index index = Find(address);
    if (index.IsUnset())
        name = MachineName(const_cast<PortAddress&>(address).GetText());
    else
        name = (const MachineName&)m_names[index.m_value];
}

// Tells whether a machine is in the table of known machines.
// FUNCTION: 00662fd0 ?Contains@MachineNameTable@Netlib@@QBE_NABVPortAddress@2@@Z
bool MachineNameTable::Contains(const PortAddress& address) const { return !Find(address).IsUnset(); }

// Notes the name of a machine under its address, at most 32 of them. A new name replaces the old one.
// FUNCTION: 00662ff0 ?Add@MachineNameTable@Netlib@@QAEXABVPortAddress@2@ABUMachineName@2@@Z
void MachineNameTable::Add(const PortAddress& address, const MachineName& name)
{
    Index index = Find(address);
    if (index.IsUnset())
    {
        if (m_count < kMax)
        {
            m_addresses[m_count] = address;
            (MachineName&)m_names[m_count] = name;
            m_useCounts[m_count] = 1;
            ++m_count;
        }
        else
        {
            NETLIB_LOG(2, "sprocket", (source, "unable to register machine, too many machines registered"))
        }
    }
    else
    {
        if (strcmp(name.m_text, m_names[index.m_value].m_text) != 0)
        {
            NETLIB_LOG(2, "sprocket", (source, "replacing machine moniker for index %u [was %s] with %s", index.GetValue(), m_names[index.m_value].m_text,
                name.m_text))
            (MachineName&)m_names[index.m_value] = name;
        }
        ++m_useCounts[index.m_value];
    }
}
}
