#include "global.h"
#include "test/battle.h"
#include "battle_ai_util.h"

/* Custom AI tests for tag game

Categories:
> TAG TEST: all tag game specific tests
>> MULTI: all 2v2 tests
>> 2VS1: all 2v1 tests
>>> AI: all AI tests
>>> NO AI: all non-AI tests
>>>> OPPONENT: all opponent tests
>>>> PARTNER: all partner tests
>>>>> SCORING: all scoring tests
>>>>> OFFENSIVE SETUP: all offensive setup tests
>>>>> SWITCHING MOVES: all switching move tests
>>>>> TRICK ROOM: all Trick Room tests

*/

ASSUMPTIONS
{
    ASSUME(GetMoveEffect(MOVE_SONIC_BOOM) == EFFECT_FIXED_HP_DAMAGE);
}

AI_MULTI_BATTLE_TEST("TAG TEST: MULTI: AI: PARTNER: SCORING: Highest damaging move scores +8 for AI partner on only one target")
{
    u32 speciesA = SPECIES_NONE, speciesB = SPECIES_NONE;

    PARAMETRIZE { speciesA = SPECIES_TATSUGIRI; speciesB = SPECIES_DIALGA; }
    PARAMETRIZE { speciesA = SPECIES_DIALGA; speciesB = SPECIES_TATSUGIRI; }

    GIVEN {
        BATTLER_AI_FLAGS(opponentLeft, AI_FLAG_TAG_TRAINER);
        BATTLER_AI_FLAGS(playerRight, AI_FLAG_PARTNER_TRAINER);
        BATTLER_AI_FLAGS(opponentRight, AI_FLAG_TAG_TRAINER);
        PLAYER(SPECIES_KINGDRA) { Moves(MOVE_DRAGON_PULSE, MOVE_SCALD, MOVE_CELEBRATE); }
        PARTNER(SPECIES_KINGDRA) { Moves(MOVE_DRAGON_PULSE, MOVE_SCALD); }
        OPPONENT_A(speciesA) { Moves(MOVE_CELEBRATE); }
        OPPONENT_B(speciesB) { Moves(MOVE_CELEBRATE); }
    } WHEN {
            TURN { EXPECT_MOVE(playerRight, MOVE_DRAGON_PULSE, target:(speciesA == SPECIES_TATSUGIRI) ? opponentLeft : opponentRight);
                SCORE_EQ_VAL(playerRight, MOVE_DRAGON_PULSE, ((speciesA == SPECIES_TATSUGIRI) ? 108 : 100), target:opponentLeft); 
                SCORE_EQ_VAL(playerRight, MOVE_SCALD, 50, target:opponentLeft); 
                SCORE_EQ_VAL(playerRight, MOVE_DRAGON_PULSE, ((speciesA == SPECIES_TATSUGIRI) ? 100 : 108), target:opponentRight); 
                SCORE_EQ_VAL(playerRight, MOVE_SCALD, 50, target:opponentRight); }
        } 
}

AI_TWO_VS_ONE_BATTLE_TEST("TAG TEST: 2VS1: AI: PARTNER: SCORING: Highest damaging move scores +8 for AI partner on only one target")
{
    u32 speciesA = SPECIES_NONE, speciesB = SPECIES_NONE;

    PARAMETRIZE { speciesA = SPECIES_TATSUGIRI; speciesB = SPECIES_DIALGA; }
    PARAMETRIZE { speciesA = SPECIES_DIALGA; speciesB = SPECIES_TATSUGIRI; }

    GIVEN {
        BATTLER_AI_FLAGS(opponentLeft, AI_FLAG_TAG_TRAINER);
        BATTLER_AI_FLAGS(playerRight, AI_FLAG_PARTNER_TRAINER);
        BATTLER_AI_FLAGS(opponentRight, AI_FLAG_TAG_TRAINER);
        PLAYER(SPECIES_KINGDRA) { Moves(MOVE_DRAGON_PULSE, MOVE_SCALD, MOVE_CELEBRATE); }
        PARTNER(SPECIES_KINGDRA) { Moves(MOVE_DRAGON_PULSE, MOVE_SCALD); }
        OPPONENT_A(speciesA) { Moves(MOVE_CELEBRATE); }
        OPPONENT_A(speciesB) { Moves(MOVE_CELEBRATE); }
    } WHEN {
            TURN { EXPECT_MOVE(playerRight, MOVE_DRAGON_PULSE, target:(speciesA == SPECIES_TATSUGIRI) ? opponentLeft : opponentRight);
                SCORE_EQ_VAL(playerRight, MOVE_DRAGON_PULSE, ((speciesA == SPECIES_TATSUGIRI) ? 108 : 100), target:opponentLeft); 
                SCORE_EQ_VAL(playerRight, MOVE_SCALD, 50, target:opponentLeft); 
                SCORE_EQ_VAL(playerRight, MOVE_DRAGON_PULSE, ((speciesA == SPECIES_TATSUGIRI) ? 100 : 108), target:opponentRight); 
                SCORE_EQ_VAL(playerRight, MOVE_SCALD, 50, target:opponentRight); }
        } 
}

AI_MULTI_BATTLE_TEST("TAG TEST: MULTI: AI: PARTNER: SCORING: AI partner always chooses highest damaging move on only one target")
{
    GIVEN {
        BATTLER_AI_FLAGS(opponentLeft, AI_FLAG_SEQUENCE_SWITCHING);
        BATTLER_AI_FLAGS(playerRight, AI_FLAG_PARTNER_TRAINER);
        BATTLER_AI_FLAGS(opponentRight, AI_FLAG_SEQUENCE_SWITCHING);
        PLAYER(SPECIES_SILVALLY_WATER) { Speed(2); Moves(MOVE_DRAGON_ENERGY, MOVE_MUDDY_WATER, MOVE_BLEAKWIND_STORM, MOVE_CELEBRATE); }
        PARTNER(SPECIES_SILVALLY_WATER) { Speed(1); Moves(MOVE_DRAGON_PULSE, MOVE_AIR_SLASH, MOVE_SCALD); }
        OPPONENT_A(SPECIES_TERAPAGOS_TERASTAL) { Speed(8); Nature(NATURE_CAREFUL); Moves(MOVE_MEMENTO); }
        OPPONENT_A(SPECIES_TERAPAGOS_TERASTAL) { Speed(6); Nature(NATURE_CAREFUL); Moves(MOVE_MEMENTO); }
        OPPONENT_A(SPECIES_TERAPAGOS_TERASTAL) { Speed(4); Nature(NATURE_CAREFUL); Moves(MOVE_MEMENTO); }
        OPPONENT_B(SPECIES_KINGDRA) { Speed(7); Nature(NATURE_LAX); Moves(MOVE_MEMENTO); }
        OPPONENT_B(SPECIES_DIANCIE) { Speed(5); Nature(NATURE_LAX); Moves(MOVE_MEMENTO); }
        OPPONENT_B(SPECIES_LUDICOLO) { Speed(3); Nature(NATURE_LAX); Moves(MOVE_MEMENTO); }
    } WHEN {
            TURN {  MOVE(playerLeft, MOVE_CELEBRATE); EXPECT_MOVE(playerRight, MOVE_DRAGON_PULSE, target:opponentRight); }
            TURN {  MOVE(playerLeft, MOVE_CELEBRATE); EXPECT_MOVE(playerRight, MOVE_SCALD, target:opponentRight); }
            TURN {  MOVE(playerLeft, MOVE_CELEBRATE); EXPECT_MOVE(playerRight, MOVE_AIR_SLASH, target:opponentRight); } 
        }   
}

AI_TWO_VS_ONE_BATTLE_TEST("TAG TEST: 2VS1: AI: PARTNER: SCORING: AI partner always chooses highest damaging move")
{
    GIVEN {
        BATTLER_AI_FLAGS(opponentLeft, AI_FLAG_SEQUENCE_SWITCHING);
        BATTLER_AI_FLAGS(playerRight, AI_FLAG_PARTNER_TRAINER);
        BATTLER_AI_FLAGS(opponentRight, AI_FLAG_SEQUENCE_SWITCHING);
        PLAYER(SPECIES_SILVALLY_WATER) { Speed(2); Moves(MOVE_DRAGON_ENERGY, MOVE_MUDDY_WATER, MOVE_BLEAKWIND_STORM, MOVE_CELEBRATE); }
        PARTNER(SPECIES_SILVALLY_WATER) { Speed(1); Moves(MOVE_DRAGON_PULSE, MOVE_AIR_SLASH, MOVE_SCALD); }
        OPPONENT_A(SPECIES_TERAPAGOS_TERASTAL) { Speed(8); Nature(NATURE_CAREFUL); Moves(MOVE_MEMENTO); }
        OPPONENT_A(SPECIES_KINGDRA) { Speed(7); Nature(NATURE_LAX); Moves(MOVE_MEMENTO); }
        OPPONENT_A(SPECIES_TERAPAGOS_TERASTAL) { Speed(6); Nature(NATURE_CAREFUL); Moves(MOVE_MEMENTO); }
        OPPONENT_A(SPECIES_DIANCIE) { Speed(5); Nature(NATURE_LAX); Moves(MOVE_MEMENTO); }
        OPPONENT_A(SPECIES_TERAPAGOS_TERASTAL) { Speed(4); Nature(NATURE_CAREFUL); Moves(MOVE_MEMENTO); }
        OPPONENT_A(SPECIES_LUDICOLO) { Speed(3); Nature(NATURE_LAX); Moves(MOVE_MEMENTO); }
    } WHEN {
            TURN {  MOVE(playerLeft, MOVE_CELEBRATE); EXPECT_MOVE(playerRight, MOVE_DRAGON_PULSE, target:opponentRight); }
            TURN {  MOVE(playerLeft, MOVE_CELEBRATE); EXPECT_MOVE(playerRight, MOVE_SCALD, target:opponentRight); }
            TURN {  MOVE(playerLeft, MOVE_CELEBRATE); EXPECT_MOVE(playerRight, MOVE_AIR_SLASH, target:opponentRight); } 
        }   
}

AI_MULTI_BATTLE_TEST("TAG TEST: MULTI: AI: PARTNER: SCORING: Fast KO scores +20 for AI partner")
{
    GIVEN {
        BATTLER_AI_FLAGS(opponentLeft, AI_FLAG_TAG_TRAINER);
        BATTLER_AI_FLAGS(playerRight, AI_FLAG_PARTNER_TRAINER);
        BATTLER_AI_FLAGS(opponentRight, AI_FLAG_TAG_TRAINER);
        PLAYER(SPECIES_WOBBUFFET) { Speed(2); }
        PARTNER(SPECIES_WOBBUFFET) { Moves(MOVE_DRAGON_PULSE, MOVE_SCALD, MOVE_FLAMETHROWER, MOVE_CELEBRATE); Speed(3); }
        OPPONENT_A(SPECIES_KINGDRA) { Moves(MOVE_CELEBRATE); HP(1); Speed(1); }
        OPPONENT_B(SPECIES_KINGDRA) { Moves(MOVE_CELEBRATE); HP(1); Speed(1); }
    } WHEN {
            TURN { SCORE_EQ_VAL(playerRight, MOVE_DRAGON_PULSE, 120, target:opponentLeft); 
                SCORE_EQ_VAL(playerRight, MOVE_SCALD, 120, target:opponentLeft);
                SCORE_EQ_VAL(playerRight, MOVE_FLAMETHROWER, 120, target:opponentLeft); }
        } 
}

AI_TWO_VS_ONE_BATTLE_TEST("TAG TEST: 2VS1: AI: PARTNER: SCORING: Fast KO scores +20 for AI partner")
{
    GIVEN {
        BATTLER_AI_FLAGS(opponentLeft, AI_FLAG_TAG_TRAINER);
        BATTLER_AI_FLAGS(playerRight, AI_FLAG_PARTNER_TRAINER);
        BATTLER_AI_FLAGS(opponentRight, AI_FLAG_TAG_TRAINER);
        PLAYER(SPECIES_WOBBUFFET) { Speed(2); }
        PARTNER(SPECIES_WOBBUFFET) { Moves(MOVE_DRAGON_PULSE, MOVE_SCALD, MOVE_FLAMETHROWER, MOVE_CELEBRATE); Speed(3); }
        OPPONENT_A(SPECIES_KINGDRA) { Moves(MOVE_CELEBRATE); HP(1); Speed(1); }
        OPPONENT_A(SPECIES_KINGDRA) { Moves(MOVE_CELEBRATE); HP(1); Speed(1); }
    } WHEN {
            TURN { SCORE_EQ_VAL(playerRight, MOVE_DRAGON_PULSE, 120, target:opponentLeft); 
                SCORE_EQ_VAL(playerRight, MOVE_SCALD, 120, target:opponentLeft);
                SCORE_EQ_VAL(playerRight, MOVE_FLAMETHROWER, 120, target:opponentLeft); }
        } 
}

AI_MULTI_BATTLE_TEST("TAG TEST: MULTI: AI: PARTNER: SCORING: Slow KO scores +14 for AI partner")
{
    GIVEN {
        BATTLER_AI_FLAGS(opponentLeft, AI_FLAG_TAG_TRAINER);
        BATTLER_AI_FLAGS(playerRight, AI_FLAG_PARTNER_TRAINER);
        BATTLER_AI_FLAGS(opponentRight, AI_FLAG_TAG_TRAINER);
        PLAYER(SPECIES_WOBBUFFET) { Speed(2); }
        PARTNER(SPECIES_WOBBUFFET) { Moves(MOVE_DRAGON_PULSE, MOVE_SCALD, MOVE_FLAMETHROWER, MOVE_CELEBRATE); Speed(1); }
        OPPONENT_A(SPECIES_KINGDRA) { Moves(MOVE_CELEBRATE); HP(1); Speed(3); }
        OPPONENT_B(SPECIES_KINGDRA) { Moves(MOVE_CELEBRATE); HP(1); Speed(3); }
    } WHEN {
            TURN { SCORE_EQ_VAL(playerRight, MOVE_DRAGON_PULSE, 114, target:opponentLeft); 
                SCORE_EQ_VAL(playerRight, MOVE_SCALD, 114, target:opponentLeft);
                SCORE_EQ_VAL(playerRight, MOVE_FLAMETHROWER, 114, target:opponentLeft); }
        } 
}

AI_TWO_VS_ONE_BATTLE_TEST("TAG TEST: 2VS1: AI: PARTNER: SCORING: Slow KO scores +14 for AI partner")
{
    GIVEN {
        BATTLER_AI_FLAGS(opponentLeft, AI_FLAG_TAG_TRAINER);
        BATTLER_AI_FLAGS(playerRight, AI_FLAG_PARTNER_TRAINER);
        BATTLER_AI_FLAGS(opponentRight, AI_FLAG_TAG_TRAINER);
        PLAYER(SPECIES_WOBBUFFET) { Speed(2); }
        PARTNER(SPECIES_WOBBUFFET) { Moves(MOVE_DRAGON_PULSE, MOVE_SCALD, MOVE_FLAMETHROWER, MOVE_CELEBRATE); Speed(1); }
        OPPONENT_A(SPECIES_KINGDRA) { Moves(MOVE_CELEBRATE); HP(1); Speed(3); }
        OPPONENT_A(SPECIES_KINGDRA) { Moves(MOVE_CELEBRATE); HP(1); Speed(3); }
    } WHEN {
            TURN { SCORE_EQ_VAL(playerRight, MOVE_DRAGON_PULSE, 114, target:opponentLeft); 
                SCORE_EQ_VAL(playerRight, MOVE_SCALD, 114, target:opponentLeft);
                SCORE_EQ_VAL(playerRight, MOVE_FLAMETHROWER, 114, target:opponentLeft); }
        } 
}

AI_MULTI_BATTLE_TEST("TAG TEST: MULTI: AI: PARTNER: SCORING: AI partner prioritizes fast KO on battler3 over slow KO on battler1")
{
    GIVEN {
        BATTLER_AI_FLAGS(opponentLeft, AI_FLAG_TAG_TRAINER);
        BATTLER_AI_FLAGS(playerRight, AI_FLAG_PARTNER_TRAINER);
        BATTLER_AI_FLAGS(opponentRight, AI_FLAG_TAG_TRAINER);
        PLAYER(SPECIES_WOBBUFFET) { Speed(2); }
        PARTNER(SPECIES_WOBBUFFET) { Moves(MOVE_SONIC_BOOM); Speed(2); }
        OPPONENT_A(SPECIES_KINGDRA) { HP(20); Speed(3); }
        OPPONENT_B(SPECIES_KINGDRA) { HP(20); Speed(1); }
    } WHEN {
            TURN { EXPECT_MOVE(playerRight, MOVE_SONIC_BOOM, target:opponentRight);
                SCORE_EQ_VAL(playerRight, MOVE_SONIC_BOOM, 120, target:opponentRight); 
                SCORE_EQ_VAL(playerRight, MOVE_SONIC_BOOM, 100, target:opponentLeft); }
        } 
}

AI_TWO_VS_ONE_BATTLE_TEST("TAG TEST: 2VS1: AI: PARTNER: SCORING: AI partner prioritizes fast KO on battler3 over slow KO on battler1")
{
    GIVEN {
        BATTLER_AI_FLAGS(opponentLeft, AI_FLAG_TAG_TRAINER);
        BATTLER_AI_FLAGS(playerRight, AI_FLAG_PARTNER_TRAINER);
        BATTLER_AI_FLAGS(opponentRight, AI_FLAG_TAG_TRAINER);
        PLAYER(SPECIES_WOBBUFFET) { Speed(2); }
        PARTNER(SPECIES_WOBBUFFET) { Moves(MOVE_SONIC_BOOM); Speed(2); }
        OPPONENT_A(SPECIES_KINGDRA) { HP(20); Speed(3); }
        OPPONENT_A(SPECIES_KINGDRA) { HP(20); Speed(1); }
    } WHEN {
            TURN { EXPECT_MOVE(playerRight, MOVE_SONIC_BOOM, target:opponentRight);
                SCORE_EQ_VAL(playerRight, MOVE_SONIC_BOOM, 120, target:opponentRight); 
                SCORE_EQ_VAL(playerRight, MOVE_SONIC_BOOM, 100, target:opponentLeft); }
        } 
}

AI_MULTI_BATTLE_TEST("TAG TEST: MULTI: AI: PARTNER: SCORING: AI partner prioritizes slow KO on battler3 over highest damaging move on battler1")
{
    GIVEN {
        BATTLER_AI_FLAGS(opponentLeft, AI_FLAG_TAG_TRAINER);
        BATTLER_AI_FLAGS(playerRight, AI_FLAG_PARTNER_TRAINER);
        BATTLER_AI_FLAGS(opponentRight, AI_FLAG_TAG_TRAINER);
        PLAYER(SPECIES_WOBBUFFET) { Speed(2); }
        PARTNER(SPECIES_WOBBUFFET) { Moves(MOVE_SONIC_BOOM); Speed(2); }
        OPPONENT_A(SPECIES_KINGDRA) { HP(40); Speed(1); }
        OPPONENT_B(SPECIES_KINGDRA) { HP(20); Speed(3); }
    } WHEN {
            TURN { EXPECT_MOVE(playerRight, MOVE_SONIC_BOOM, target:opponentRight);
                SCORE_EQ_VAL(playerRight, MOVE_SONIC_BOOM, 114, target:opponentRight); 
                SCORE_EQ_VAL(playerRight, MOVE_SONIC_BOOM, 100, target:opponentLeft); }
        } 
}

AI_TWO_VS_ONE_BATTLE_TEST("TAG TEST: 2VS1: AI: PARTNER: SCORING: AI partner prioritizes slow KO on battler3 over highest damaging move on battler1")
{
    GIVEN {
        BATTLER_AI_FLAGS(opponentLeft, AI_FLAG_TAG_TRAINER);
        BATTLER_AI_FLAGS(playerRight, AI_FLAG_PARTNER_TRAINER);
        BATTLER_AI_FLAGS(opponentRight, AI_FLAG_TAG_TRAINER);
        PLAYER(SPECIES_WOBBUFFET) { Speed(2); }
        PARTNER(SPECIES_WOBBUFFET) { Moves(MOVE_SONIC_BOOM); Speed(2); }
        OPPONENT_A(SPECIES_KINGDRA) { HP(40); Speed(1); }
        OPPONENT_A(SPECIES_KINGDRA) { HP(20); Speed(3); }
    } WHEN {
            TURN { EXPECT_MOVE(playerRight, MOVE_SONIC_BOOM, target:opponentRight);
                SCORE_EQ_VAL(playerRight, MOVE_SONIC_BOOM, 114, target:opponentRight); 
                SCORE_EQ_VAL(playerRight, MOVE_SONIC_BOOM, 100, target:opponentLeft); }
        } 
}

AI_MULTI_BATTLE_TEST("TAG TEST: MULTI: AI: PARTNER: SCORING: AI partner prioritizes highest damaging move on battler1 over battler3 during cases of percentage ties")
{
    GIVEN {
        BATTLER_AI_FLAGS(opponentLeft, AI_FLAG_TAG_TRAINER);
        BATTLER_AI_FLAGS(playerRight, AI_FLAG_PARTNER_TRAINER);
        BATTLER_AI_FLAGS(opponentRight, AI_FLAG_TAG_TRAINER);
        PLAYER(SPECIES_WOBBUFFET) { Speed(2); }
        PARTNER(SPECIES_WOBBUFFET) { Moves(MOVE_SONIC_BOOM); Speed(2); }
        OPPONENT_A(SPECIES_KINGDRA) { HP(40); Speed(1); }
        OPPONENT_B(SPECIES_KINGDRA) { HP(40); Speed(3); }
    } WHEN {
            TURN { EXPECT_MOVE(playerRight, MOVE_SONIC_BOOM, target:opponentLeft);
                SCORE_EQ_VAL(playerRight, MOVE_SONIC_BOOM, 108, target:opponentLeft); 
                SCORE_EQ_VAL(playerRight, MOVE_SONIC_BOOM, 100, target:opponentRight); }
        } 
}

AI_TWO_VS_ONE_BATTLE_TEST("TAG TEST: 2VS1: AI: PARTNER: SCORING: AI partner prioritizes highest damaging move on battler1 over battler3 during cases of percentage ties")
{
    GIVEN {
        BATTLER_AI_FLAGS(opponentLeft, AI_FLAG_TAG_TRAINER);
        BATTLER_AI_FLAGS(playerRight, AI_FLAG_PARTNER_TRAINER);
        BATTLER_AI_FLAGS(opponentRight, AI_FLAG_TAG_TRAINER);
        PLAYER(SPECIES_WOBBUFFET) { Speed(2); }
        PARTNER(SPECIES_WOBBUFFET) { Moves(MOVE_SONIC_BOOM); Speed(2); }
        OPPONENT_A(SPECIES_KINGDRA) { HP(40); Speed(1); }
        OPPONENT_A(SPECIES_KINGDRA) { HP(40); Speed(3); }
    } WHEN {
            TURN { EXPECT_MOVE(playerRight, MOVE_SONIC_BOOM, target:opponentLeft);
                SCORE_EQ_VAL(playerRight, MOVE_SONIC_BOOM, 108, target:opponentLeft); 
                SCORE_EQ_VAL(playerRight, MOVE_SONIC_BOOM, 100, target:opponentRight); }
        } 
}

AI_MULTI_BATTLE_TEST("TAG TEST: MULTI: AI: PARTNER: SCORING: AI partner still scores fast KO bonus when friendly fire threshold exceeded")
{
    GIVEN {
        BATTLER_AI_FLAGS(opponentLeft, AI_FLAG_TAG_TRAINER);
        BATTLER_AI_FLAGS(playerRight, AI_FLAG_PARTNER_TRAINER);
        BATTLER_AI_FLAGS(opponentRight, AI_FLAG_TAG_TRAINER);
        PLAYER(SPECIES_WOBBUFFET) { Speed(2); HP(1); }
        PARTNER(SPECIES_WOBBUFFET) { Moves(MOVE_SURF); Speed(2); }
        OPPONENT_A(SPECIES_KINGDRA) { HP(1); Speed(1); }
        OPPONENT_B(SPECIES_KINGDRA) { HP(1); Speed(1); }
    } WHEN {
            TURN { EXPECT_MOVE(playerRight, MOVE_SURF);
                SCORE_EQ_VAL(playerRight, MOVE_SURF, 115, target:opponentLeft); 
                SCORE_EQ_VAL(playerRight, MOVE_SURF, 100, target:opponentRight); }
        } 
}

AI_TWO_VS_ONE_BATTLE_TEST("TAG TEST: 2VS1: PARTNER: SCORING: AI partner still scores fast KO bonus when friendly fire threshold exceeded")
{
    GIVEN {
        BATTLER_AI_FLAGS(opponentLeft, AI_FLAG_TAG_TRAINER);
        BATTLER_AI_FLAGS(playerRight, AI_FLAG_PARTNER_TRAINER);
        BATTLER_AI_FLAGS(opponentRight, AI_FLAG_TAG_TRAINER);
        PLAYER(SPECIES_WOBBUFFET) { Speed(2); HP(1); }
        PARTNER(SPECIES_WOBBUFFET) { Moves(MOVE_SURF); Speed(2); }
        OPPONENT_A(SPECIES_KINGDRA) { HP(1); Speed(1); }
        OPPONENT_A(SPECIES_KINGDRA) { HP(1); Speed(1); }
    } WHEN {
            TURN { EXPECT_MOVE(playerRight, MOVE_SURF);
                SCORE_EQ_VAL(playerRight, MOVE_SURF, 115, target:opponentLeft); 
                SCORE_EQ_VAL(playerRight, MOVE_SURF, 100, target:opponentRight); }
        } 
}

AI_MULTI_BATTLE_TEST("TAG TEST: MULTI: AI: PARTNER: SCORING: AI partner still scores slow KO bonus when friendly fire threshold exceeded")
{
    GIVEN {
        BATTLER_AI_FLAGS(opponentLeft, AI_FLAG_TAG_TRAINER);
        BATTLER_AI_FLAGS(playerRight, AI_FLAG_PARTNER_TRAINER);
        BATTLER_AI_FLAGS(opponentRight, AI_FLAG_TAG_TRAINER);
        PLAYER(SPECIES_WOBBUFFET) { Speed(2); HP(1); }
        PARTNER(SPECIES_WOBBUFFET) { Moves(MOVE_SURF); Speed(2); }
        OPPONENT_A(SPECIES_KINGDRA) { HP(1); Speed(3); }
        OPPONENT_B(SPECIES_KINGDRA) { HP(1); Speed(3); }
    } WHEN {
            TURN { EXPECT_MOVE(playerRight, MOVE_SURF);
                SCORE_EQ_VAL(playerRight, MOVE_SURF, 109, target:opponentLeft); 
                SCORE_EQ_VAL(playerRight, MOVE_SURF, 100, target:opponentRight); }
        } 
}

AI_TWO_VS_ONE_BATTLE_TEST("TAG TEST: 2VS1: PARTNER: SCORING: AI partner still scores slow KO bonus when friendly fire threshold exceeded")
{
    GIVEN {
        BATTLER_AI_FLAGS(opponentLeft, AI_FLAG_TAG_TRAINER);
        BATTLER_AI_FLAGS(playerRight, AI_FLAG_PARTNER_TRAINER);
        BATTLER_AI_FLAGS(opponentRight, AI_FLAG_TAG_TRAINER);
        PLAYER(SPECIES_WOBBUFFET) { Speed(2); HP(1); }
        PARTNER(SPECIES_WOBBUFFET) { Moves(MOVE_SURF); Speed(2); }
        OPPONENT_A(SPECIES_KINGDRA) { HP(1); Speed(3); }
        OPPONENT_A(SPECIES_KINGDRA) { HP(1); Speed(3); }
    } WHEN {
            TURN { EXPECT_MOVE(playerRight, MOVE_SURF);
                SCORE_EQ_VAL(playerRight, MOVE_SURF, 109, target:opponentLeft); 
                SCORE_EQ_VAL(playerRight, MOVE_SURF, 100, target:opponentRight); }
        } 
}

AI_MULTI_BATTLE_TEST("TAG TEST: MULTI: AI: PARTNER: SCORING: AI partner chooses priority last chance move over slow KO")
{
    GIVEN {
        BATTLER_AI_FLAGS(opponentLeft, AI_FLAG_TAG_TRAINER);
        BATTLER_AI_FLAGS(playerRight, AI_FLAG_PARTNER_TRAINER);
        BATTLER_AI_FLAGS(opponentRight, AI_FLAG_TAG_TRAINER);
        PLAYER(SPECIES_WOBBUFFET) { HP(80); Speed(2); }
        PARTNER(SPECIES_WOBBUFFET) { HP(40); Moves(MOVE_DRAGON_RAGE, MOVE_AQUA_JET); Speed(2); }
        OPPONENT_A(SPECIES_KINGDRA) { HP(40); Moves(MOVE_SONIC_BOOM); Speed(3); }
        OPPONENT_B(SPECIES_KINGDRA){ HP(40); Moves(MOVE_DRAGON_RAGE); Speed(3); }
    } WHEN {
            TURN { EXPECT_MOVE(playerRight, MOVE_AQUA_JET, target:opponentRight);
                SCORE_EQ_VAL(playerRight, MOVE_DRAGON_RAGE, 114, target:opponentLeft); 
                SCORE_EQ_VAL(playerRight, MOVE_DRAGON_RAGE, 100, target:opponentRight); 
                SCORE_EQ_VAL(playerRight, MOVE_AQUA_JET, 50, target:opponentLeft); 
                SCORE_EQ_VAL(playerRight, MOVE_AQUA_JET, 115, target:opponentRight); }
        } 
}

AI_TWO_VS_ONE_BATTLE_TEST("TAG TEST: 2VS1: AI: PARTNER: SCORING: AI partner chooses priority last chance move over slow KO")
{
    GIVEN {
        BATTLER_AI_FLAGS(opponentLeft, AI_FLAG_TAG_TRAINER);
        BATTLER_AI_FLAGS(playerRight, AI_FLAG_PARTNER_TRAINER);
        BATTLER_AI_FLAGS(opponentRight, AI_FLAG_TAG_TRAINER);
        PLAYER(SPECIES_WOBBUFFET) { HP(80); Speed(2); }
        PARTNER(SPECIES_WOBBUFFET) { HP(40); Moves(MOVE_DRAGON_RAGE, MOVE_AQUA_JET); Speed(2); }
        OPPONENT_A(SPECIES_KINGDRA) { HP(40); Moves(MOVE_SONIC_BOOM); Speed(3); }
        OPPONENT_A(SPECIES_KINGDRA){ HP(40); Moves(MOVE_DRAGON_RAGE); Speed(3); }
    } WHEN {
            TURN { EXPECT_MOVE(playerRight, MOVE_AQUA_JET, target:opponentRight);
                SCORE_EQ_VAL(playerRight, MOVE_DRAGON_RAGE, 114, target:opponentLeft); 
                SCORE_EQ_VAL(playerRight, MOVE_DRAGON_RAGE, 100, target:opponentRight); 
                SCORE_EQ_VAL(playerRight, MOVE_AQUA_JET, 50, target:opponentLeft); 
                SCORE_EQ_VAL(playerRight, MOVE_AQUA_JET, 115, target:opponentRight); }
        } 
}

AI_MULTI_BATTLE_TEST("TAG TEST: MULTI: AI: PARTNER: SCORING: AI partner does not click Coaching/Enlightening")
{
    GIVEN {
        BATTLER_AI_FLAGS(opponentLeft, AI_FLAG_TAG_TRAINER);
        BATTLER_AI_FLAGS(playerRight, AI_FLAG_PARTNER_TRAINER);
        BATTLER_AI_FLAGS(opponentRight, AI_FLAG_TAG_TRAINER);
        PLAYER(SPECIES_WOBBUFFET) { HP(80); Speed(2); }
        PARTNER(SPECIES_WOBBUFFET) { HP(40); Moves(MOVE_DRAGON_RAGE, MOVE_AQUA_JET); Speed(2); }
        OPPONENT_A(SPECIES_KINGDRA) { HP(40); Moves(MOVE_SONIC_BOOM); Speed(3); }
        OPPONENT_B(SPECIES_KINGDRA){ HP(40); Moves(MOVE_DRAGON_RAGE); Speed(3); }
    } WHEN {
            TURN { EXPECT_MOVE(playerRight, MOVE_AQUA_JET, target:opponentRight);
                SCORE_EQ_VAL(playerRight, MOVE_DRAGON_RAGE, 114, target:opponentLeft); 
                SCORE_EQ_VAL(playerRight, MOVE_DRAGON_RAGE, 100, target:opponentRight); 
                SCORE_EQ_VAL(playerRight, MOVE_AQUA_JET, 50, target:opponentLeft); 
                SCORE_EQ_VAL(playerRight, MOVE_AQUA_JET, 115, target:opponentRight); }
        } 
}

AI_TWO_VS_ONE_BATTLE_TEST("TAG TEST: 2VS1: AI: PARTNER: SCORING: AI partner does not click Coaching/Enlightening")
{
    GIVEN {
        BATTLER_AI_FLAGS(opponentLeft, AI_FLAG_TAG_TRAINER);
        BATTLER_AI_FLAGS(playerRight, AI_FLAG_PARTNER_TRAINER);
        BATTLER_AI_FLAGS(opponentRight, AI_FLAG_TAG_TRAINER);
        PLAYER(SPECIES_WOBBUFFET) { HP(80); Speed(2); }
        PARTNER(SPECIES_WOBBUFFET) { HP(40); Moves(MOVE_DRAGON_RAGE, MOVE_AQUA_JET); Speed(2); }
        OPPONENT_A(SPECIES_KINGDRA) { HP(40); Moves(MOVE_SONIC_BOOM); Speed(3); }
        OPPONENT_A(SPECIES_KINGDRA){ HP(40); Moves(MOVE_DRAGON_RAGE); Speed(3); }
    } WHEN {
            TURN { EXPECT_MOVE(playerRight, MOVE_AQUA_JET, target:opponentRight);
                SCORE_EQ_VAL(playerRight, MOVE_DRAGON_RAGE, 114, target:opponentLeft); 
                SCORE_EQ_VAL(playerRight, MOVE_DRAGON_RAGE, 100, target:opponentRight); 
                SCORE_EQ_VAL(playerRight, MOVE_AQUA_JET, 50, target:opponentLeft); 
                SCORE_EQ_VAL(playerRight, MOVE_AQUA_JET, 115, target:opponentRight); }
        } 
}

AI_MULTI_BATTLE_TEST("TAG TEST: MULTI: AI: PARTNER: SCORING: AI partner will Fake Out over highest damage move")
{
    GIVEN {
        BATTLER_AI_FLAGS(opponentLeft, AI_FLAG_TAG_TRAINER);
        BATTLER_AI_FLAGS(playerRight, AI_FLAG_PARTNER_TRAINER);
        BATTLER_AI_FLAGS(opponentRight, AI_FLAG_TAG_TRAINER);
        TIE_BREAK_TARGET(TARGET_TIE_HI, 0);
        PLAYER(SPECIES_WOBBUFFET);
        PARTNER(SPECIES_WOBBUFFET) { Moves(MOVE_AURA_SPHERE, MOVE_FAKE_OUT); }
        OPPONENT_A(SPECIES_AGGRON);
        OPPONENT_B(SPECIES_LAIRON);
    } WHEN {
        TURN { EXPECT_MOVE(playerRight, MOVE_FAKE_OUT, target:opponentRight);
            SCORE_EQ_VAL(playerRight, MOVE_AURA_SPHERE, AI_SCORE_DEFAULT, target:opponentLeft);
            SCORE_EQ_VAL(playerRight, MOVE_AURA_SPHERE, AI_SCORE_DEFAULT + BEST_DAMAGE_MOVE_PARTNER, target:opponentRight);
            SCORE_EQ_VAL(playerRight, MOVE_FAKE_OUT, AI_SCORE_DEFAULT + SLOW_KO_PARTNER - 1, target:opponentLeft);
            SCORE_EQ_VAL(playerRight, MOVE_FAKE_OUT, AI_SCORE_DEFAULT + SLOW_KO_PARTNER - 1, target:opponentRight); 
        }
    } SCENE {
        ANIMATION(ANIM_TYPE_MOVE, MOVE_FAKE_OUT, playerRight);
    }
}

AI_TWO_VS_ONE_BATTLE_TEST("TAG TEST: 2VS1: AI: PARTNER: SCORING: AI partner will Fake Out over highest damage move")
{
    GIVEN {
        BATTLER_AI_FLAGS(opponentLeft, AI_FLAG_TAG_TRAINER);
        BATTLER_AI_FLAGS(playerRight, AI_FLAG_PARTNER_TRAINER);
        BATTLER_AI_FLAGS(opponentRight, AI_FLAG_TAG_TRAINER);
        TIE_BREAK_TARGET(TARGET_TIE_HI, 0);
        PLAYER(SPECIES_WOBBUFFET);
        PARTNER(SPECIES_WOBBUFFET) { Moves(MOVE_AURA_SPHERE, MOVE_FAKE_OUT); }
        OPPONENT_A(SPECIES_AGGRON);
        OPPONENT_A(SPECIES_LAIRON);
    } WHEN {
        TURN { EXPECT_MOVE(playerRight, MOVE_FAKE_OUT, target:opponentRight);
            SCORE_EQ_VAL(playerRight, MOVE_AURA_SPHERE, AI_SCORE_DEFAULT, target:opponentLeft);
            SCORE_EQ_VAL(playerRight, MOVE_AURA_SPHERE, AI_SCORE_DEFAULT + BEST_DAMAGE_MOVE_PARTNER, target:opponentRight);
            SCORE_EQ_VAL(playerRight, MOVE_FAKE_OUT, AI_SCORE_DEFAULT + SLOW_KO_PARTNER - 1, target:opponentLeft);
            SCORE_EQ_VAL(playerRight, MOVE_FAKE_OUT, AI_SCORE_DEFAULT + SLOW_KO_PARTNER - 1, target:opponentRight); 
        }
    } SCENE {
        ANIMATION(ANIM_TYPE_MOVE, MOVE_FAKE_OUT, playerRight);
    }
}

AI_MULTI_BATTLE_TEST("TAG TEST: MULTI: AI: PARTNER: SCORING: AI partner will not Fake Out over slow KO")
{
    GIVEN {
        BATTLER_AI_FLAGS(opponentLeft, AI_FLAG_TAG_TRAINER);
        BATTLER_AI_FLAGS(playerRight, AI_FLAG_PARTNER_TRAINER);
        BATTLER_AI_FLAGS(opponentRight, AI_FLAG_TAG_TRAINER);
        TIE_BREAK_TARGET(TARGET_TIE_HI, 0);
        PLAYER(SPECIES_WOBBUFFET) { Speed(1); }
        PARTNER(SPECIES_WOBBUFFET) { Speed(1); Moves(MOVE_AURA_SPHERE, MOVE_FAKE_OUT); }
        OPPONENT_A(SPECIES_AGGRON) { Speed(2); HP(40); }
        OPPONENT_B(SPECIES_LAIRON) { Speed(2); }
    } WHEN {
        TURN { EXPECT_MOVE(playerRight, MOVE_AURA_SPHERE, target:opponentLeft);
            SCORE_EQ_VAL(playerRight, MOVE_AURA_SPHERE, AI_SCORE_DEFAULT + SLOW_KO_PARTNER, target:opponentLeft);
            SCORE_EQ_VAL(playerRight, MOVE_AURA_SPHERE, AI_SCORE_DEFAULT, target:opponentRight);
            SCORE_EQ_VAL(playerRight, MOVE_FAKE_OUT, AI_SCORE_DEFAULT + SLOW_KO_PARTNER - 1, target:opponentLeft);
            SCORE_EQ_VAL(playerRight, MOVE_FAKE_OUT, AI_SCORE_DEFAULT, target:opponentRight); 
        }
    } SCENE {
        ANIMATION(ANIM_TYPE_MOVE, MOVE_AURA_SPHERE, playerRight);
    }
}

AI_TWO_VS_ONE_BATTLE_TEST("TAG TEST: 2VS1: AI: PARTNER: SCORING: AI partner will not Fake Out over slow KO")
{
    GIVEN {
        BATTLER_AI_FLAGS(opponentLeft, AI_FLAG_TAG_TRAINER);
        BATTLER_AI_FLAGS(playerRight, AI_FLAG_PARTNER_TRAINER);
        BATTLER_AI_FLAGS(opponentRight, AI_FLAG_TAG_TRAINER);
        TIE_BREAK_TARGET(TARGET_TIE_HI, 0);
        PLAYER(SPECIES_WOBBUFFET) { Speed(1); }
        PARTNER(SPECIES_WOBBUFFET) { Speed(1); Moves(MOVE_AURA_SPHERE, MOVE_FAKE_OUT); }
        OPPONENT_A(SPECIES_AGGRON) { Speed(2); HP(40); }
        OPPONENT_A(SPECIES_LAIRON) { Speed(2); }
    } WHEN {
        TURN { EXPECT_MOVE(playerRight, MOVE_AURA_SPHERE, target:opponentLeft);
            SCORE_EQ_VAL(playerRight, MOVE_AURA_SPHERE, AI_SCORE_DEFAULT + SLOW_KO_PARTNER, target:opponentLeft);
            SCORE_EQ_VAL(playerRight, MOVE_AURA_SPHERE, AI_SCORE_DEFAULT, target:opponentRight);
            SCORE_EQ_VAL(playerRight, MOVE_FAKE_OUT, AI_SCORE_DEFAULT + SLOW_KO_PARTNER - 1, target:opponentLeft);
            SCORE_EQ_VAL(playerRight, MOVE_FAKE_OUT, AI_SCORE_DEFAULT, target:opponentRight); 
        }
    } SCENE {
        ANIMATION(ANIM_TYPE_MOVE, MOVE_AURA_SPHERE, playerRight);
    }
}

AI_MULTI_BATTLE_TEST("TAG TEST: MULTI: AI: PARTNER: SCORING: AI partner Fake Out scoring compounds with best damage move")
{
    GIVEN {
        BATTLER_AI_FLAGS(opponentLeft, AI_FLAG_TAG_TRAINER);
        BATTLER_AI_FLAGS(playerRight, AI_FLAG_PARTNER_TRAINER);
        BATTLER_AI_FLAGS(opponentRight, AI_FLAG_TAG_TRAINER);
        TIE_BREAK_TARGET(TARGET_TIE_HI, 0);
        PLAYER(SPECIES_WOBBUFFET);
        PARTNER(SPECIES_WOBBUFFET) { Moves(MOVE_CONSTRICT, MOVE_FAKE_OUT); }
        OPPONENT_A(SPECIES_WOBBUFFET);
        OPPONENT_B(SPECIES_WYNAUT);
    } WHEN {
        TURN { EXPECT_MOVE(playerRight, MOVE_FAKE_OUT, target:opponentRight);
            SCORE_EQ_VAL(playerRight, MOVE_CONSTRICT, AI_SCORE_DEFAULT + NO_DAMAGE_OR_FAILS, target:opponentLeft);
            SCORE_EQ_VAL(playerRight, MOVE_CONSTRICT, AI_SCORE_DEFAULT + NO_DAMAGE_OR_FAILS, target:opponentRight);
            SCORE_EQ_VAL(playerRight, MOVE_FAKE_OUT, AI_SCORE_DEFAULT, target:opponentLeft);
            SCORE_EQ_VAL(playerRight, MOVE_FAKE_OUT, AI_SCORE_DEFAULT + BEST_DAMAGE_MOVE_PARTNER + SLOW_KO_PARTNER - 1, target:opponentRight); 
        }
    } SCENE {
        ANIMATION(ANIM_TYPE_MOVE, MOVE_FAKE_OUT, playerRight);
    }
}

AI_TWO_VS_ONE_BATTLE_TEST("TAG TEST: 2VS1: AI: PARTNER: SCORING: AI partner Fake Out scoring compounds with best damage move")
{
    GIVEN {
        BATTLER_AI_FLAGS(opponentLeft, AI_FLAG_TAG_TRAINER);
        BATTLER_AI_FLAGS(playerRight, AI_FLAG_PARTNER_TRAINER);
        BATTLER_AI_FLAGS(opponentRight, AI_FLAG_TAG_TRAINER);
        TIE_BREAK_TARGET(TARGET_TIE_HI, 0);
        PLAYER(SPECIES_WOBBUFFET);
        PARTNER(SPECIES_WOBBUFFET) { Moves(MOVE_CONSTRICT, MOVE_FAKE_OUT); }
        OPPONENT_A(SPECIES_WOBBUFFET);
        OPPONENT_A(SPECIES_WYNAUT);
    } WHEN {
        TURN { EXPECT_MOVE(playerRight, MOVE_FAKE_OUT, target:opponentRight);
            SCORE_EQ_VAL(playerRight, MOVE_CONSTRICT, AI_SCORE_DEFAULT + NO_DAMAGE_OR_FAILS, target:opponentLeft);
            SCORE_EQ_VAL(playerRight, MOVE_CONSTRICT, AI_SCORE_DEFAULT + NO_DAMAGE_OR_FAILS, target:opponentRight);
            SCORE_EQ_VAL(playerRight, MOVE_FAKE_OUT, AI_SCORE_DEFAULT, target:opponentLeft);
            SCORE_EQ_VAL(playerRight, MOVE_FAKE_OUT, AI_SCORE_DEFAULT + BEST_DAMAGE_MOVE_PARTNER + SLOW_KO_PARTNER - 1, target:opponentRight); 
        }
    } SCENE {
        ANIMATION(ANIM_TYPE_MOVE, MOVE_FAKE_OUT, playerRight);
    }
}

AI_MULTI_BATTLE_TEST("TAG TEST: MULTI: AI: PARTNER: SCORING: AI partner Fake Out scoring compounds with last chance")
{
    GIVEN {
        BATTLER_AI_FLAGS(opponentLeft, AI_FLAG_TAG_TRAINER);
        BATTLER_AI_FLAGS(playerRight, AI_FLAG_PARTNER_TRAINER);
        BATTLER_AI_FLAGS(opponentRight, AI_FLAG_TAG_TRAINER);
        TIE_BREAK_TARGET(TARGET_TIE_HI, 0);
        PLAYER(SPECIES_WOBBUFFET) { Speed(1); }
        PARTNER(SPECIES_WOBBUFFET) { Speed(1); Moves(MOVE_SEISMIC_TOSS, MOVE_FAKE_OUT); HP(1); }
        OPPONENT_A(SPECIES_WOBBUFFET) { Speed(2); Moves(MOVE_DRAGON_RAGE); HP(200); }
        OPPONENT_B(SPECIES_WOBBUFFET) { Speed(2); Moves(MOVE_DRAGON_RAGE); HP(200); }
    } WHEN {
        TURN { EXPECT_MOVE(playerRight, MOVE_FAKE_OUT, target:opponentRight);
            SCORE_EQ_VAL(playerRight, MOVE_SEISMIC_TOSS, AI_SCORE_DEFAULT + BEST_DAMAGE_MOVE_PARTNER, target:opponentLeft);
            SCORE_EQ_VAL(playerRight, MOVE_SEISMIC_TOSS, AI_SCORE_DEFAULT, target:opponentRight);
            SCORE_EQ_VAL(playerRight, MOVE_FAKE_OUT, AI_SCORE_DEFAULT + SLOW_KO_PARTNER - 1 + LAST_CHANCE_PARTNER, target:opponentLeft);
            SCORE_EQ_VAL(playerRight, MOVE_FAKE_OUT, AI_SCORE_DEFAULT + SLOW_KO_PARTNER - 1 + LAST_CHANCE_PARTNER, target:opponentRight); 
        }
    } SCENE {
        ANIMATION(ANIM_TYPE_MOVE, MOVE_FAKE_OUT, playerRight);
    }
}

AI_TWO_VS_ONE_BATTLE_TEST("TAG TEST: 2VS1: PARTNER: SCORING: AI partner Fake Out scoring compounds with last chance")
{
    GIVEN {
        BATTLER_AI_FLAGS(opponentLeft, AI_FLAG_TAG_TRAINER);
        BATTLER_AI_FLAGS(playerRight, AI_FLAG_PARTNER_TRAINER);
        BATTLER_AI_FLAGS(opponentRight, AI_FLAG_TAG_TRAINER);
        TIE_BREAK_TARGET(TARGET_TIE_HI, 0);
        PLAYER(SPECIES_WOBBUFFET) { Speed(1); }
        PARTNER(SPECIES_WOBBUFFET) { Speed(1); Moves(MOVE_SEISMIC_TOSS, MOVE_FAKE_OUT); HP(1); }
        OPPONENT_A(SPECIES_WOBBUFFET) { Speed(2); Moves(MOVE_DRAGON_RAGE); HP(200); }
        OPPONENT_A(SPECIES_WOBBUFFET) { Speed(2); Moves(MOVE_DRAGON_RAGE); HP(200); }
    } WHEN {
        TURN { EXPECT_MOVE(playerRight, MOVE_FAKE_OUT, target:opponentRight);
            SCORE_EQ_VAL(playerRight, MOVE_SEISMIC_TOSS, AI_SCORE_DEFAULT + BEST_DAMAGE_MOVE_PARTNER, target:opponentLeft);
            SCORE_EQ_VAL(playerRight, MOVE_SEISMIC_TOSS, AI_SCORE_DEFAULT, target:opponentRight);
            SCORE_EQ_VAL(playerRight, MOVE_FAKE_OUT, AI_SCORE_DEFAULT + SLOW_KO_PARTNER - 1 + LAST_CHANCE_PARTNER, target:opponentLeft);
            SCORE_EQ_VAL(playerRight, MOVE_FAKE_OUT, AI_SCORE_DEFAULT + SLOW_KO_PARTNER - 1 + LAST_CHANCE_PARTNER, target:opponentRight); 
        }
    } SCENE {
        ANIMATION(ANIM_TYPE_MOVE, MOVE_FAKE_OUT, playerRight);
    }
}

AI_MULTI_BATTLE_TEST("TAG TEST: MULTI: AI: PARTNER: SCORING: AI partner Fake Out scoring compounds with best damage and last chance")
{
    GIVEN {
        BATTLER_AI_FLAGS(opponentLeft, AI_FLAG_TAG_TRAINER);
        BATTLER_AI_FLAGS(playerRight, AI_FLAG_PARTNER_TRAINER);
        BATTLER_AI_FLAGS(opponentRight, AI_FLAG_TAG_TRAINER);
        TIE_BREAK_TARGET(TARGET_TIE_HI, 0);
        PLAYER(SPECIES_WOBBUFFET) { Speed(1); }
        PARTNER(SPECIES_WOBBUFFET) { Speed(1); Moves(MOVE_CONSTRICT, MOVE_FAKE_OUT); HP(1); }
        OPPONENT_A(SPECIES_WOBBUFFET) { Speed(2); Moves(MOVE_DRAGON_RAGE); }
        OPPONENT_B(SPECIES_WYNAUT) { Speed(2); Moves(MOVE_DRAGON_RAGE); }
    } WHEN {
        TURN { EXPECT_MOVE(playerRight, MOVE_FAKE_OUT, target:opponentRight);
            SCORE_EQ_VAL(playerRight, MOVE_CONSTRICT, AI_SCORE_DEFAULT + NO_DAMAGE_OR_FAILS, target:opponentLeft);
            SCORE_EQ_VAL(playerRight, MOVE_CONSTRICT, AI_SCORE_DEFAULT + NO_DAMAGE_OR_FAILS, target:opponentRight);
            SCORE_EQ_VAL(playerRight, MOVE_FAKE_OUT, AI_SCORE_DEFAULT + LAST_CHANCE_PARTNER, target:opponentLeft);
            SCORE_EQ_VAL(playerRight, MOVE_FAKE_OUT, AI_SCORE_DEFAULT + SLOW_KO_PARTNER - 1 + BEST_DAMAGE_MOVE_PARTNER + LAST_CHANCE_PARTNER, target:opponentRight); 
        }
    } SCENE {
        ANIMATION(ANIM_TYPE_MOVE, MOVE_FAKE_OUT, playerRight);
    }
}

AI_TWO_VS_ONE_BATTLE_TEST("TAG TEST: 2VS1: AI: PARTNER: SCORING: AI partner Fake Out scoring compounds with best damage and last chance")
{
    GIVEN {
        BATTLER_AI_FLAGS(opponentLeft, AI_FLAG_TAG_TRAINER);
        BATTLER_AI_FLAGS(playerRight, AI_FLAG_PARTNER_TRAINER);
        BATTLER_AI_FLAGS(opponentRight, AI_FLAG_TAG_TRAINER);
        TIE_BREAK_TARGET(TARGET_TIE_HI, 0);
        PLAYER(SPECIES_WOBBUFFET) { Speed(1); }
        PARTNER(SPECIES_WOBBUFFET) { Speed(1); Moves(MOVE_CONSTRICT, MOVE_FAKE_OUT); HP(1); }
        OPPONENT_A(SPECIES_WOBBUFFET) { Speed(2); Moves(MOVE_DRAGON_RAGE); }
        OPPONENT_A(SPECIES_WYNAUT) { Speed(2); Moves(MOVE_DRAGON_RAGE); }
    } WHEN {
        TURN { EXPECT_MOVE(playerRight, MOVE_FAKE_OUT, target:opponentRight);
            SCORE_EQ_VAL(playerRight, MOVE_CONSTRICT, AI_SCORE_DEFAULT + NO_DAMAGE_OR_FAILS, target:opponentLeft);
            SCORE_EQ_VAL(playerRight, MOVE_CONSTRICT, AI_SCORE_DEFAULT + NO_DAMAGE_OR_FAILS, target:opponentRight);
            SCORE_EQ_VAL(playerRight, MOVE_FAKE_OUT, AI_SCORE_DEFAULT + LAST_CHANCE_PARTNER, target:opponentLeft);
            SCORE_EQ_VAL(playerRight, MOVE_FAKE_OUT, AI_SCORE_DEFAULT + SLOW_KO_PARTNER - 1 + BEST_DAMAGE_MOVE_PARTNER + LAST_CHANCE_PARTNER, target:opponentRight); 
        }
    } SCENE {
        ANIMATION(ANIM_TYPE_MOVE, MOVE_FAKE_OUT, playerRight);
    }
}

AI_MULTI_BATTLE_TEST("TAG TEST: MULTI: AI: PARTNER: SCORING: AI partner Fake Out scoring compounds with Fast KO")
{
    GIVEN {
        BATTLER_AI_FLAGS(opponentLeft, AI_FLAG_TAG_TRAINER);
        BATTLER_AI_FLAGS(playerRight, AI_FLAG_PARTNER_TRAINER);
        BATTLER_AI_FLAGS(opponentRight, AI_FLAG_TAG_TRAINER);
        TIE_BREAK_TARGET(TARGET_TIE_HI, 0);
        PLAYER(SPECIES_WOBBUFFET) { Speed(1); }
        PARTNER(SPECIES_WOBBUFFET) { Speed(1); Moves(MOVE_BODY_SLAM, MOVE_FAKE_OUT); }
        OPPONENT_A(SPECIES_WOBBUFFET) { Speed(2); Moves(MOVE_DRAGON_RAGE); HP(1); }
        OPPONENT_B(SPECIES_WOBBUFFET) { Speed(2); Moves(MOVE_DRAGON_RAGE); HP(1); }
    } WHEN {
        TURN { EXPECT_MOVE(playerRight, MOVE_FAKE_OUT, target:opponentLeft);
            SCORE_EQ_VAL(playerRight, MOVE_BODY_SLAM, AI_SCORE_DEFAULT, target:opponentLeft);
            SCORE_EQ_VAL(playerRight, MOVE_BODY_SLAM, AI_SCORE_DEFAULT, target:opponentRight);
            SCORE_EQ_VAL(playerRight, MOVE_FAKE_OUT, AI_SCORE_DEFAULT + SLOW_KO_PARTNER - 1 + FAST_KO_PARTNER, target:opponentLeft);
            SCORE_EQ_VAL(playerRight, MOVE_FAKE_OUT, AI_SCORE_DEFAULT + SLOW_KO_PARTNER - 1, target:opponentRight); 
        }
    } SCENE {
        ANIMATION(ANIM_TYPE_MOVE, MOVE_FAKE_OUT, playerRight);
    }
}

AI_TWO_VS_ONE_BATTLE_TEST("TAG TEST: 2VS1: AI: PARTNER: SCORING: AI partner Fake Out scoring compounds with Fast KO")
{
    GIVEN {
        BATTLER_AI_FLAGS(opponentLeft, AI_FLAG_TAG_TRAINER);
        BATTLER_AI_FLAGS(playerRight, AI_FLAG_PARTNER_TRAINER);
        BATTLER_AI_FLAGS(opponentRight, AI_FLAG_TAG_TRAINER);
        TIE_BREAK_TARGET(TARGET_TIE_HI, 0);
        PLAYER(SPECIES_WOBBUFFET) { Speed(1); }
        PARTNER(SPECIES_WOBBUFFET) { Speed(1); Moves(MOVE_BODY_SLAM, MOVE_FAKE_OUT); }
        OPPONENT_A(SPECIES_WOBBUFFET) { Speed(2); Moves(MOVE_DRAGON_RAGE); HP(1); }
        OPPONENT_A(SPECIES_WOBBUFFET) { Speed(2); Moves(MOVE_DRAGON_RAGE); HP(1); }
    } WHEN {
        TURN { EXPECT_MOVE(playerRight, MOVE_FAKE_OUT, target:opponentLeft);
            SCORE_EQ_VAL(playerRight, MOVE_BODY_SLAM, AI_SCORE_DEFAULT, target:opponentLeft);
            SCORE_EQ_VAL(playerRight, MOVE_BODY_SLAM, AI_SCORE_DEFAULT, target:opponentRight);
            SCORE_EQ_VAL(playerRight, MOVE_FAKE_OUT, AI_SCORE_DEFAULT + SLOW_KO_PARTNER - 1 + FAST_KO_PARTNER, target:opponentLeft);
            SCORE_EQ_VAL(playerRight, MOVE_FAKE_OUT, AI_SCORE_DEFAULT + SLOW_KO_PARTNER - 1, target:opponentRight); 
        }
    } SCENE {
        ANIMATION(ANIM_TYPE_MOVE, MOVE_FAKE_OUT, playerRight);
    }
}

AI_MULTI_BATTLE_TEST("TAG TEST: MULTI: AI: PARTNER: SCORING: AI partner Fake Out scoring compounds with Fast KO and last chance")
{
    GIVEN {
        BATTLER_AI_FLAGS(opponentLeft, AI_FLAG_TAG_TRAINER);
        BATTLER_AI_FLAGS(playerRight, AI_FLAG_PARTNER_TRAINER);
        BATTLER_AI_FLAGS(opponentRight, AI_FLAG_TAG_TRAINER);
        TIE_BREAK_TARGET(TARGET_TIE_HI, 0);
        PLAYER(SPECIES_WOBBUFFET) { Speed(1); }
        PARTNER(SPECIES_WOBBUFFET) { Speed(1); Moves(MOVE_BODY_SLAM, MOVE_FAKE_OUT); HP(1); }
        OPPONENT_A(SPECIES_WOBBUFFET) { Speed(2); Moves(MOVE_DRAGON_RAGE); HP(1); }
        OPPONENT_B(SPECIES_WOBBUFFET) { Speed(2); Moves(MOVE_DRAGON_RAGE); HP(1); }
    } WHEN {
        TURN { EXPECT_MOVE(playerRight, MOVE_FAKE_OUT, target:opponentLeft);
            SCORE_EQ_VAL(playerRight, MOVE_BODY_SLAM, AI_SCORE_DEFAULT, target:opponentLeft);
            SCORE_EQ_VAL(playerRight, MOVE_BODY_SLAM, AI_SCORE_DEFAULT, target:opponentRight);
            SCORE_EQ_VAL(playerRight, MOVE_FAKE_OUT, AI_SCORE_DEFAULT + SLOW_KO_PARTNER - 1 + FAST_KO_PARTNER + LAST_CHANCE_PARTNER, target:opponentLeft);
            SCORE_EQ_VAL(playerRight, MOVE_FAKE_OUT, AI_SCORE_DEFAULT + SLOW_KO_PARTNER - 1 + LAST_CHANCE_PARTNER, target:opponentRight); 
        }
    } SCENE {
        ANIMATION(ANIM_TYPE_MOVE, MOVE_FAKE_OUT, playerRight);
    }
}

AI_TWO_VS_ONE_BATTLE_TEST("TAG TEST: 2VS1: AI: PARTNER: SCORING: AI partner Fake Out scoring compounds with Fast KO and last chance")
{
    GIVEN {
        BATTLER_AI_FLAGS(opponentLeft, AI_FLAG_TAG_TRAINER);
        BATTLER_AI_FLAGS(playerRight, AI_FLAG_PARTNER_TRAINER);
        BATTLER_AI_FLAGS(opponentRight, AI_FLAG_TAG_TRAINER);
        TIE_BREAK_TARGET(TARGET_TIE_HI, 0);
        PLAYER(SPECIES_WOBBUFFET) { Speed(1); }
        PARTNER(SPECIES_WOBBUFFET) { Speed(1); Moves(MOVE_BODY_SLAM, MOVE_FAKE_OUT); HP(1); }
        OPPONENT_A(SPECIES_WOBBUFFET) { Speed(2); Moves(MOVE_DRAGON_RAGE); HP(1); }
        OPPONENT_A(SPECIES_WOBBUFFET) { Speed(2); Moves(MOVE_DRAGON_RAGE); HP(1); }
    } WHEN {
        TURN { EXPECT_MOVE(playerRight, MOVE_FAKE_OUT, target:opponentLeft);
            SCORE_EQ_VAL(playerRight, MOVE_BODY_SLAM, AI_SCORE_DEFAULT, target:opponentLeft);
            SCORE_EQ_VAL(playerRight, MOVE_BODY_SLAM, AI_SCORE_DEFAULT, target:opponentRight);
            SCORE_EQ_VAL(playerRight, MOVE_FAKE_OUT, AI_SCORE_DEFAULT + SLOW_KO_PARTNER - 1 + FAST_KO_PARTNER + LAST_CHANCE_PARTNER, target:opponentLeft);
            SCORE_EQ_VAL(playerRight, MOVE_FAKE_OUT, AI_SCORE_DEFAULT + SLOW_KO_PARTNER - 1 + LAST_CHANCE_PARTNER, target:opponentRight); 
        }
    } SCENE {
        ANIMATION(ANIM_TYPE_MOVE, MOVE_FAKE_OUT, playerRight);
    }
}

AI_MULTI_BATTLE_TEST("TAG TEST: MULTI: AI: PARTNER: SCORING: AI partner will Fake Out a slower opponent that has Fake Out")
{
    GIVEN {
        BATTLER_AI_FLAGS(opponentLeft, AI_FLAG_TAG_TRAINER);
        BATTLER_AI_FLAGS(playerRight, AI_FLAG_PARTNER_TRAINER);
        BATTLER_AI_FLAGS(opponentRight, AI_FLAG_TAG_TRAINER);
        TIE_BREAK_TARGET(TARGET_TIE_HI, 0);
        PLAYER(SPECIES_WOBBUFFET) { Speed(2); }
        PARTNER(SPECIES_WOBBUFFET) { Speed(2); Moves(MOVE_SEISMIC_TOSS, MOVE_FAKE_OUT); }
        OPPONENT_A(SPECIES_WOBBUFFET) { Speed(1); Moves(MOVE_DRAGON_RAGE, MOVE_FAKE_OUT); HP(200); }
        OPPONENT_B(SPECIES_WOBBUFFET) { Speed(1); Moves(MOVE_DRAGON_RAGE); HP(200); }
    } WHEN {
        TURN { EXPECT_MOVE(playerRight, MOVE_FAKE_OUT, target:opponentLeft);
            SCORE_EQ_VAL(playerRight, MOVE_SEISMIC_TOSS, AI_SCORE_DEFAULT + BEST_DAMAGE_MOVE_PARTNER, target:opponentLeft);
            SCORE_EQ_VAL(playerRight, MOVE_SEISMIC_TOSS, AI_SCORE_DEFAULT, target:opponentRight);
            SCORE_EQ_VAL(playerRight, MOVE_FAKE_OUT, AI_SCORE_DEFAULT + FAST_KO_PARTNER + 1, target:opponentLeft);
            SCORE_EQ_VAL(playerRight, MOVE_FAKE_OUT, AI_SCORE_DEFAULT + SLOW_KO_PARTNER - 1, target:opponentRight); 
        }
    } SCENE {
        ANIMATION(ANIM_TYPE_MOVE, MOVE_FAKE_OUT, playerRight);
    }
}

AI_TWO_VS_ONE_BATTLE_TEST("TAG TEST: 2VS1: PARTNER: SCORING: AI partner will Fake Out a slower opponent that has Fake Out")
{
    GIVEN {
        BATTLER_AI_FLAGS(opponentLeft, AI_FLAG_TAG_TRAINER);
        BATTLER_AI_FLAGS(playerRight, AI_FLAG_PARTNER_TRAINER);
        BATTLER_AI_FLAGS(opponentRight, AI_FLAG_TAG_TRAINER);
        TIE_BREAK_TARGET(TARGET_TIE_HI, 0);
        PLAYER(SPECIES_WOBBUFFET) { Speed(2); }
        PARTNER(SPECIES_WOBBUFFET) { Speed(2); Moves(MOVE_SEISMIC_TOSS, MOVE_FAKE_OUT); }
        OPPONENT_A(SPECIES_WOBBUFFET) { Speed(1); Moves(MOVE_DRAGON_RAGE, MOVE_FAKE_OUT); HP(200); }
        OPPONENT_A(SPECIES_WOBBUFFET) { Speed(1); Moves(MOVE_DRAGON_RAGE); HP(200); }
    } WHEN {
        TURN { EXPECT_MOVE(playerRight, MOVE_FAKE_OUT, target:opponentLeft);
            SCORE_EQ_VAL(playerRight, MOVE_SEISMIC_TOSS, AI_SCORE_DEFAULT + BEST_DAMAGE_MOVE_PARTNER, target:opponentLeft);
            SCORE_EQ_VAL(playerRight, MOVE_SEISMIC_TOSS, AI_SCORE_DEFAULT, target:opponentRight);
            SCORE_EQ_VAL(playerRight, MOVE_FAKE_OUT, AI_SCORE_DEFAULT + FAST_KO_PARTNER + 1, target:opponentLeft);
            SCORE_EQ_VAL(playerRight, MOVE_FAKE_OUT, AI_SCORE_DEFAULT + SLOW_KO_PARTNER - 1, target:opponentRight); 
        }
    } SCENE {
        ANIMATION(ANIM_TYPE_MOVE, MOVE_FAKE_OUT, playerRight);
    }
}

AI_MULTI_BATTLE_TEST("TAG TEST: MULTI: AI: PARTNER: SCORING: AI partner will Fake Out an opponent that the player has slow KO on when seeing no fast KOs")
{
    GIVEN {
        BATTLER_AI_FLAGS(opponentLeft, AI_FLAG_TAG_TRAINER);
        BATTLER_AI_FLAGS(playerRight, AI_FLAG_PARTNER_TRAINER);
        BATTLER_AI_FLAGS(opponentRight, AI_FLAG_TAG_TRAINER);
        TIE_BREAK_TARGET(TARGET_TIE_HI, 0);
        PLAYER(SPECIES_WOBBUFFET) { Speed(1); Moves(MOVE_DRAGON_RAGE, MOVE_CELEBRATE); }
        PARTNER(SPECIES_WOBBUFFET) { Speed(1); Level(39); Moves(MOVE_SEISMIC_TOSS, MOVE_FAKE_OUT); }
        OPPONENT_A(SPECIES_WOBBUFFET) { Speed(2); Moves(MOVE_DRAGON_RAGE); HP(40); }
        OPPONENT_B(SPECIES_WOBBUFFET) { Speed(2); Moves(MOVE_DRAGON_RAGE); HP(100); }
    } WHEN {
        TURN { EXPECT_MOVE(playerRight, MOVE_FAKE_OUT, target:opponentLeft);
            SCORE_EQ_VAL(playerRight, MOVE_SEISMIC_TOSS, AI_SCORE_DEFAULT + BEST_DAMAGE_MOVE_PARTNER, target:opponentLeft);
            SCORE_EQ_VAL(playerRight, MOVE_SEISMIC_TOSS, AI_SCORE_DEFAULT, target:opponentRight);
            SCORE_EQ_VAL(playerRight, MOVE_FAKE_OUT, AI_SCORE_DEFAULT + FAST_KO_PARTNER + 1, target:opponentLeft);
            SCORE_EQ_VAL(playerRight, MOVE_FAKE_OUT, AI_SCORE_DEFAULT, target:opponentRight); 
        }
    } SCENE {
        ANIMATION(ANIM_TYPE_MOVE, MOVE_FAKE_OUT, playerRight);
    }
}

AI_TWO_VS_ONE_BATTLE_TEST("TAG TEST: 2VS1: AI: PARTNER: SCORING: AI partner will Fake Out an opponent that the player has slow KO on when seeing no fast KOs")
{
    GIVEN {
        BATTLER_AI_FLAGS(opponentLeft, AI_FLAG_TAG_TRAINER);
        BATTLER_AI_FLAGS(playerRight, AI_FLAG_PARTNER_TRAINER);
        BATTLER_AI_FLAGS(opponentRight, AI_FLAG_TAG_TRAINER);
        TIE_BREAK_TARGET(TARGET_TIE_HI, 0);
        PLAYER(SPECIES_WOBBUFFET) { Speed(1); Moves(MOVE_DRAGON_RAGE, MOVE_CELEBRATE); }
        PARTNER(SPECIES_WOBBUFFET) { Speed(1); Level(39); Moves(MOVE_SEISMIC_TOSS, MOVE_FAKE_OUT); }
        OPPONENT_A(SPECIES_WOBBUFFET) { Speed(2); Moves(MOVE_DRAGON_RAGE); HP(40); }
        OPPONENT_A(SPECIES_WOBBUFFET) { Speed(2); Moves(MOVE_DRAGON_RAGE); HP(100); }
    } WHEN {
        TURN { EXPECT_MOVE(playerRight, MOVE_FAKE_OUT, target:opponentLeft);
            SCORE_EQ_VAL(playerRight, MOVE_SEISMIC_TOSS, AI_SCORE_DEFAULT + BEST_DAMAGE_MOVE_PARTNER, target:opponentLeft);
            SCORE_EQ_VAL(playerRight, MOVE_SEISMIC_TOSS, AI_SCORE_DEFAULT, target:opponentRight);
            SCORE_EQ_VAL(playerRight, MOVE_FAKE_OUT, AI_SCORE_DEFAULT + FAST_KO_PARTNER + 1, target:opponentLeft);
            SCORE_EQ_VAL(playerRight, MOVE_FAKE_OUT, AI_SCORE_DEFAULT, target:opponentRight); 
        }
    } SCENE {
        ANIMATION(ANIM_TYPE_MOVE, MOVE_FAKE_OUT, playerRight);
    }
}

AI_MULTI_BATTLE_TEST("TAG TEST: MULTI: AI: PARTNER: SCORING: AI partner will not Fake Out an opponent that the player has slow KO on when seeing a fast KO")
{
    GIVEN {
        BATTLER_AI_FLAGS(opponentLeft, AI_FLAG_TAG_TRAINER);
        BATTLER_AI_FLAGS(playerRight, AI_FLAG_PARTNER_TRAINER);
        BATTLER_AI_FLAGS(opponentRight, AI_FLAG_TAG_TRAINER);
        TIE_BREAK_TARGET(TARGET_TIE_HI, 0);
        PLAYER(SPECIES_WOBBUFFET) { Speed(1); Level(40); Moves(MOVE_SEISMIC_TOSS, MOVE_CELEBRATE); }
        PARTNER(SPECIES_WOBBUFFET) { Speed(3); Moves(MOVE_SEISMIC_TOSS, MOVE_FAKE_OUT); }
        OPPONENT_A(SPECIES_WOBBUFFET) { Speed(2); Moves(MOVE_DRAGON_RAGE); HP(100); }
        OPPONENT_B(SPECIES_WOBBUFFET) { Speed(2); Moves(MOVE_DRAGON_RAGE); HP(40); }
    } WHEN {
        TURN { EXPECT_MOVE(playerRight, MOVE_SEISMIC_TOSS, target:opponentLeft);
            SCORE_EQ_VAL(playerRight, MOVE_SEISMIC_TOSS, AI_SCORE_DEFAULT + FAST_KO_PARTNER, target:opponentLeft);
            SCORE_EQ_VAL(playerRight, MOVE_SEISMIC_TOSS, AI_SCORE_DEFAULT, target:opponentRight);
            SCORE_EQ_VAL(playerRight, MOVE_FAKE_OUT, AI_SCORE_DEFAULT, target:opponentLeft);
            SCORE_EQ_VAL(playerRight, MOVE_FAKE_OUT, AI_SCORE_DEFAULT + SLOW_KO_PARTNER - 1, target:opponentRight); 
        }
    } SCENE {
        ANIMATION(ANIM_TYPE_MOVE, MOVE_SEISMIC_TOSS, playerRight);
    }
}

AI_TWO_VS_ONE_BATTLE_TEST("TAG TEST: 2VS1: AI: PARTNER: SCORING: AI partner will not Fake Out an opponent that the player has slow KO on when seeing a fast KO")
{
    GIVEN {
        BATTLER_AI_FLAGS(opponentLeft, AI_FLAG_TAG_TRAINER);
        BATTLER_AI_FLAGS(playerRight, AI_FLAG_PARTNER_TRAINER);
        BATTLER_AI_FLAGS(opponentRight, AI_FLAG_TAG_TRAINER);
        TIE_BREAK_TARGET(TARGET_TIE_HI, 0);
        PLAYER(SPECIES_WOBBUFFET) { Speed(1); Level(40); Moves(MOVE_SEISMIC_TOSS, MOVE_CELEBRATE); }
        PARTNER(SPECIES_WOBBUFFET) { Speed(3); Moves(MOVE_SEISMIC_TOSS, MOVE_FAKE_OUT); }
        OPPONENT_A(SPECIES_WOBBUFFET) { Speed(2); Moves(MOVE_DRAGON_RAGE); HP(100); }
        OPPONENT_A(SPECIES_WOBBUFFET) { Speed(2); Moves(MOVE_DRAGON_RAGE); HP(40); }
    } WHEN {
        TURN { EXPECT_MOVE(playerRight, MOVE_SEISMIC_TOSS, target:opponentLeft);
            SCORE_EQ_VAL(playerRight, MOVE_SEISMIC_TOSS, AI_SCORE_DEFAULT + FAST_KO_PARTNER, target:opponentLeft);
            SCORE_EQ_VAL(playerRight, MOVE_SEISMIC_TOSS, AI_SCORE_DEFAULT, target:opponentRight);
            SCORE_EQ_VAL(playerRight, MOVE_FAKE_OUT, AI_SCORE_DEFAULT, target:opponentLeft);
            SCORE_EQ_VAL(playerRight, MOVE_FAKE_OUT, AI_SCORE_DEFAULT + SLOW_KO_PARTNER - 1, target:opponentRight); 
        }
    } SCENE {
        ANIMATION(ANIM_TYPE_MOVE, MOVE_SEISMIC_TOSS, playerRight);
    }
}

AI_MULTI_BATTLE_TEST("TAG TEST: MULTI: PARTNER: SCORING: AI partner will use a priority contact move to save them from being KO'd")
{
    GIVEN {
        BATTLER_AI_FLAGS(opponentLeft, AI_FLAG_TAG_TRAINER);
        BATTLER_AI_FLAGS(playerRight, AI_FLAG_PARTNER_TRAINER);
        BATTLER_AI_FLAGS(opponentRight, AI_FLAG_TAG_TRAINER);
        PLAYER(SPECIES_OMASTAR) { Ability(ABILITY_WEAK_ARMOR); Speed(6); Moves(MOVE_MUDDY_WATER); HP(10); Defense(999); SpAttack(999); }
        PARTNER(SPECIES_RATICATE) { Speed(5); Moves(MOVE_BODY_SLAM, MOVE_QUICK_ATTACK); Attack(1); }
        OPPONENT_A(SPECIES_AGGRON) { Speed(8); Moves(MOVE_MAGICAL_LEAF); HP(10); Defense(999); SpAttack(999); SpDefense(1); }
        OPPONENT_B(SPECIES_AGGRON) { Speed(7); Moves(MOVE_MAGICAL_LEAF); HP(10); Defense(999); SpAttack(999); SpDefense(1); }
    } WHEN {
        TURN {
            EXPECT_MOVE(playerRight, MOVE_QUICK_ATTACK, target: playerLeft);
            SCORE_EQ_VAL(playerRight, MOVE_QUICK_ATTACK, AI_SCORE_DEFAULT + GOOD_EFFECT + LAST_CHANCE + 3, target: playerLeft);
        }
    }
}
