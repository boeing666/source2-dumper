#pragma once

class CDOTA_BaseNPC_CreatureDCBoss : public CDOTA_BaseNPC_CreatureDC /*0x0*/  // sizeof 0x1C30, align 0x8 [vtable] (server)
{
public:
    char _pad_0000[0x1C18]; // offset 0x0
    float32 m_flInitialAcquireRange; // offset 0x1C18, size 0x4, align 4
    float32 m_flAggroAcquireRange; // offset 0x1C1C, size 0x4, align 4
    float32 m_flAutoAttackOrderTimeout; // offset 0x1C20, size 0x4, align 4
    int32 m_nLastHealthPct; // offset 0x1C24, size 0x4, align 4
    bool m_bSeenAnyEnemy; // offset 0x1C28, size 0x1, align 1
    char _pad_1C29[0x7]; // offset 0x1C29
};
