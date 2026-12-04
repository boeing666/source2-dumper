#pragma once

class CDOTA_Modifier_CrystalMaiden_IceRink_Movement : public CDOTA_Buff /*0x0*/  // sizeof 0x1B40, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    bool m_bHitFirstUpdate; // offset 0x1B18, size 0x1, align 1
    char _pad_1B19[0x3]; // offset 0x1B19
    float32 flMovementSpeed; // offset 0x1B1C, size 0x4, align 4
    float32 m_flTurnBoostProgress; // offset 0x1B20, size 0x4, align 4
    float32 m_flFacingTarget; // offset 0x1B24, size 0x4, align 4
    ParticleIndex_t m_nFXIndex; // offset 0x1B28, size 0x4, align 255
    GameTime_t m_flHitEndTime; // offset 0x1B2C, size 0x4, align 255
    float32 hit_recover_time; // offset 0x1B30, size 0x4, align 4
    Vector m_vDirection; // offset 0x1B34, size 0xC, align 4
};
