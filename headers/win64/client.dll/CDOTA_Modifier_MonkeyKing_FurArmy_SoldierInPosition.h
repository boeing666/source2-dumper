#pragma once

class CDOTA_Modifier_MonkeyKing_FurArmy_SoldierInPosition : public CDOTA_Buff /*0x0*/  // sizeof 0x1B58, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    Vector m_vTargetPos; // offset 0x1B18, size 0xC, align 4
    CHandle< C_BaseEntity > m_hAttackTarget; // offset 0x1B24, size 0x4, align 4
    float32 attack_speed; // offset 0x1B28, size 0x4, align 4
    float32 final_radius; // offset 0x1B2C, size 0x4, align 4
    float32 third_radius; // offset 0x1B30, size 0x4, align 4
    float32 second_radius; // offset 0x1B34, size 0x4, align 4
    int32 outer_attack_buffer; // offset 0x1B38, size 0x4, align 4
    int32 attack_speed_pct; // offset 0x1B3C, size 0x4, align 4
    int32 damage_pct; // offset 0x1B40, size 0x4, align 4
    CHandle< C_BaseEntity > m_hThinker; // offset 0x1B44, size 0x4, align 4
    bool m_bDisarmed; // offset 0x1B48, size 0x1, align 1
    char _pad_1B49[0x3]; // offset 0x1B49
    GameTime_t m_flNextAttackTime; // offset 0x1B4C, size 0x4, align 255
    ParticleIndex_t m_nFXIndex; // offset 0x1B50, size 0x4, align 255
    bool m_bAutoSpawn; // offset 0x1B54, size 0x1, align 1
    char _pad_1B55[0x3]; // offset 0x1B55
};
