#pragma once

struct RejuvinatorParams_t  // sizeof 0x90, align 0x8 (client) {MGetKV3ClassDefaults}
{
    float32 m_flRejuvinatorExpirationWarningTiming; // offset 0x0, size 0x4, align 4
    float32 m_flRejuvinatorBuffDuration; // offset 0x4, size 0x4, align 4
    float32 m_flRejuvinatorDropHeight; // offset 0x8, size 0x4, align 4
    float32 m_flRejuvinatorDropDuration; // offset 0xC, size 0x4, align 4
    float32 m_flRejuvinatorDropDurationTrailing; // offset 0x10, size 0x4, align 4
    float32 m_flRejuvinatorDropDurationLeading; // offset 0x14, size 0x4, align 4
    CUtlVector< RejuvinatorDropStinger_t > m_vecRejuvinatorDropStingers; // offset 0x18, size 0x18, align 8
    int32 m_nRejuvinatorDropCount; // offset 0x30, size 0x4, align 4
    float32 m_flRejuvinatorDropSpreadRadius; // offset 0x34, size 0x4, align 4
    float32 m_flRejuvinatorDropWallClearance; // offset 0x38, size 0x4, align 4
    int32 m_nRejuvinatorBreakGold; // offset 0x3C, size 0x4, align 4
    int32 m_nRejuvinatorBreakGoldPerMinute; // offset 0x40, size 0x4, align 4
    float32[3] m_flRejuvinatorRebirthDuration; // offset 0x44, size 0xC, align 4
    CUtlVector< float32 > m_TrooperHealthMult; // offset 0x50, size 0x18, align 8
    CUtlVector< float32 > m_PlayerRespawnMult; // offset 0x68, size 0x18, align 8
    CSoundEventName m_strRejuvPickupSound; // offset 0x80, size 0x10, align 8
};
