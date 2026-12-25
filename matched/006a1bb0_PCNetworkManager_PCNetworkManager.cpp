// STATUS: MATCH
// DOES: [Network] Writes the headings of the network statistics into the log.
void Spew_WriteRecord(int level, void* sink, int p2, const char* fmt, ...);
extern void* g_netSpew;
extern void* g_spew;
// FUNCTION: 006a1bb0
void PCNetworkManager_Init() {
    Spew_WriteRecord(1, g_netSpew, 0, "%s\t%s\t%s\t%s\t%s", "MessageType", "MessageName", "InBytes", "OutBytes", "Guarenteed");
    Spew_WriteRecord(2, g_netSpew, 0,
        "%s\t%s\t%s\t%s\t%s\t%s\t%s\t%s\t%s\t%s\t%s\t%s\t%s\t%s\t%s\t%s\t%s\t%s\t%s\t%s\t%s\t%s\t%s\t%s",
        "Que Count", "Que Bytes", "LatencyMS", "ThroughputBps", "PeakThroughputBps",
        "GuarenteedSentBytes", "GuarenteedSentPackets", "NonGuarenteedSentBytes",
        "NonGuarenteedSentPackets", "RetriedBytes", "RetriedPackets", "DroppedBytes",
        "DroppedPackets", "HighPriCount", "HighPriTimeoutCount", "NormalPriCount",
        "NormalPriTimeoutCount", "LowPriCount", "LowPriTimeoutCount",
        "GuarenteedReceivedBytes", "GuarenteedReceivedPackets",
        "NonGuarenteedReceivedBytes", "NonGuarenteedReceivedPackets", "MessagesReceived");
    Spew_WriteRecord(3, g_netSpew, 0, "%s\t%s", "ConnectionID", "Bytes Per Second");
    Spew_WriteRecord(0, g_spew, 0, "PCNetworkManager::PCNetworkManager");
}
