#include "global.h"
#include "test/battle.h"
#include "battle_gimmick.h"

// Vethara uses all four battle gimmicks. These tests check that they can be
// used together in double battles without blocking each other.

DOUBLE_BATTLE_TEST("(ALL GIMMICKS) all four gimmicks can be used in one double battle")
{
    GIVEN {
        PLAYER(SPECIES_VENUSAUR) { Item(ITEM_VENUSAURITE); Speed(4); }
        PLAYER(SPECIES_WOBBUFFET) { Item(ITEM_NORMALIUM_Z); Speed(3); }
        OPPONENT(SPECIES_WOBBUFFET) { Speed(2); }
        OPPONENT(SPECIES_WOBBUFFET) { TeraType(TYPE_GHOST); Speed(1); }
    } WHEN {
        TURN {
            MOVE(playerLeft, MOVE_CELEBRATE, gimmick: GIMMICK_MEGA);
            MOVE(playerRight, MOVE_SCRATCH, gimmick: GIMMICK_Z_MOVE, target: opponentLeft);
            MOVE(opponentLeft, MOVE_SCRATCH, gimmick: GIMMICK_DYNAMAX, target: playerRight);
            MOVE(opponentRight, MOVE_CELEBRATE, gimmick: GIMMICK_TERA);
        }
    } SCENE {
        MESSAGE("The opposing Wobbuffet used Max Strike!");
    } THEN {
        EXPECT_EQ(playerLeft->species, SPECIES_VENUSAUR_MEGA);
        EXPECT(HasTrainerUsedGimmick((enum BattlerId)B_POSITION_PLAYER_LEFT, GIMMICK_MEGA));
        EXPECT(HasTrainerUsedGimmick((enum BattlerId)B_POSITION_PLAYER_RIGHT, GIMMICK_Z_MOVE));
        EXPECT(HasTrainerUsedGimmick((enum BattlerId)B_POSITION_OPPONENT_LEFT, GIMMICK_DYNAMAX));
        EXPECT(HasTrainerUsedGimmick((enum BattlerId)B_POSITION_OPPONENT_RIGHT, GIMMICK_TERA));
    }
}

DOUBLE_BATTLE_TEST("(ALL GIMMICKS) Mega Evolution and Terastallization work on the same side")
{
    GIVEN {
        PLAYER(SPECIES_VENUSAUR) { Item(ITEM_VENUSAURITE); Speed(3); }
        PLAYER(SPECIES_WOBBUFFET) { TeraType(TYPE_GHOST); Speed(2); }
        OPPONENT(SPECIES_WOBBUFFET) { Speed(1); }
        OPPONENT(SPECIES_WOBBUFFET) { Speed(1); }
    } WHEN {
        TURN {
            MOVE(playerLeft, MOVE_CELEBRATE, gimmick: GIMMICK_MEGA);
            MOVE(playerRight, MOVE_CELEBRATE, gimmick: GIMMICK_TERA);
        }
    } SCENE {
        ANIMATION(ANIM_TYPE_GENERAL, B_ANIM_MEGA_EVOLUTION, playerLeft);
        ANIMATION(ANIM_TYPE_GENERAL, B_ANIM_TERA_ACTIVATE, playerRight);
    } THEN {
        EXPECT_EQ(playerLeft->species, SPECIES_VENUSAUR_MEGA);
    }
}

DOUBLE_BATTLE_TEST("(ALL GIMMICKS) Z-Move and Dynamax work on the same side")
{
    GIVEN {
        PLAYER(SPECIES_WOBBUFFET) { Item(ITEM_NORMALIUM_Z); Speed(3); }
        PLAYER(SPECIES_WOBBUFFET) { Speed(2); }
        OPPONENT(SPECIES_WOBBUFFET) { Speed(1); }
        OPPONENT(SPECIES_WOBBUFFET) { Speed(1); }
    } WHEN {
        TURN {
            MOVE(playerLeft, MOVE_SCRATCH, gimmick: GIMMICK_Z_MOVE, target: opponentLeft);
            MOVE(playerRight, MOVE_SCRATCH, gimmick: GIMMICK_DYNAMAX, target: opponentRight);
        }
    } SCENE {
        ANIMATION(ANIM_TYPE_GENERAL, B_ANIM_ZMOVE_ACTIVATE, playerLeft);
        ANIMATION(ANIM_TYPE_MOVE, MOVE_BREAKNECK_BLITZ, playerLeft);
        MESSAGE("Wobbuffet used Max Strike!");
    }
}
