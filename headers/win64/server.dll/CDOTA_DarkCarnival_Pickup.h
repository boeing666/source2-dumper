#pragma once

class CDOTA_DarkCarnival_Pickup : public CBaseAnimatingActivity /*0x0*/  // sizeof 0x930, align 0x8 [vtable] (server)
{
public:
    char _pad_0000[0x8D8]; // offset 0x0
    AbilityID_t m_nItemID; // offset 0x8D8, size 0x4, align 255
    int32 m_nState; // offset 0x8DC, size 0x4, align 4
    GameTime_t m_flStateStartTime; // offset 0x8E0, size 0x4, align 255
    VectorWS m_vLaunchStart; // offset 0x8E4, size 0xC, align 4
    VectorWS m_vLandPos; // offset 0x8F0, size 0xC, align 4
    VectorWS m_vSeekStart; // offset 0x8FC, size 0xC, align 4
    CHandle< CBaseEntity > m_hTargetHero; // offset 0x908, size 0x4, align 4
    CHandle< CBaseEntity > m_hCarrier; // offset 0x90C, size 0x4, align 4
    CHandle< CBaseEntity > m_hOwnerHero; // offset 0x910, size 0x4, align 4
    bool m_bOwnerRestricted; // offset 0x914, size 0x1, align 1
    bool m_bAlreadyCollected; // offset 0x915, size 0x1, align 1
    char _pad_0916[0x2]; // offset 0x916
    float32 m_flLaunchHeight; // offset 0x918, size 0x4, align 4
    float32 m_flLaunchDuration; // offset 0x91C, size 0x4, align 4
    float32 m_flLandedPickupDelay; // offset 0x920, size 0x4, align 4
    int32 m_nCurrentCharges; // offset 0x924, size 0x4, align 4
    int32 m_nSecondaryCharges; // offset 0x928, size 0x4, align 4
    char _pad_092C[0x4]; // offset 0x92C
};
