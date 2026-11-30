#pragma once

class CNPC_MidBoss : public CAI_CitadelNPC /*0x0*/  // sizeof 0x1740, align 0x10 [vtable] (server)
{
public:
    char _pad_0000[0x1710]; // offset 0x0
    bool m_bHasPlayedLowHealthSound; // offset 0x1710, size 0x1, align 1
    char _pad_1711[0x2F]; // offset 0x1711
};
