// The names of the machines that a conduit leads to, for the log. The names are ours.
#pragma once

#include "Packet.h"

namespace Netlib
{
class MachineNameTable
{
public:
    enum { kMax = 32 };

    // The place of a machine in the lists.
    typedef bintOf<unsigned long, unsigned long, 32> Index;

    MachineNameTable();                                                // 0x00662d30
    void Startup();                                                    // 0x00662ca0
    void Shutdown();                                                   // 0x00662cb0  empty
    // INLINE: 00630f10 ?Get@MachineNameTable@Netlib@@SAAAV12@XZ
    static MachineNameTable& Get() { return s_instance; }
    // The name of the machine with this address, or the address as a text.
    void GetName(const PortAddress& address, MachineName& name);       // 0x00662f60
    bool Contains(const PortAddress& address) const;                   // 0x00662fd0
    // Several conduits can lead to one machine: it stays until it has been removed as often as added.
    void Add(const PortAddress& address, const MachineName& name);     // 0x00662ff0
    void Remove(const PortAddress& address);                           // 0x00662e10

private:
    Index Find(const PortAddress& address) const;                      // 0x00662d90

    static MachineNameTable s_instance;                                // 0x0153ef88

    unsigned    m_count;                                               // +0x000
    int         m_useCounts[kMax];                                     // +0x004
    PortAddress m_addresses[kMax];                                     // +0x088
    // As plain memory: the constructor clears all of it at once, not each name.
    struct Name
    {
        char m_text[sizeof(MachineName)];
    };
    Name        m_names[kMax];                                         // +0xa88
};
}
