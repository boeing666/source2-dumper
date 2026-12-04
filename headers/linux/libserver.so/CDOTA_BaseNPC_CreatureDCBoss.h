#pragma once

class CDOTA_BaseNPC_CreatureDCBoss : public CDOTA_BaseNPC_CreatureDC /*0x0*/  // sizeof 0x1F08, align 0x8 [vtable] (server)
{
public:
    char _pad_0000[0x1EF0]; // offset 0x0
    float32 m_flInitialAcquireRange; // offset 0x1EF0, size 0x4, align 4
    float32 m_flAggroAcquireRange; // offset 0x1EF4, size 0x4, align 4
    float32 m_flAutoAttackOrderTimeout; // offset 0x1EF8, size 0x4, align 4
    int32 m_nLastHealthPct; // offset 0x1EFC, size 0x4, align 4
    bool m_bSeenAnyEnemy; // offset 0x1F00, size 0x1, align 1
    char _pad_1F01[0x7]; // offset 0x1F01
};
