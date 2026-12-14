#include "queen_attack.h"
// uint8_t is from 0 to 255, so negative or less than 0 does not make sense only greater than 7 needed.
// invalid is also when both on same grid
#include <stdlib.h>
// for abs, as positions are unsigned so if difference is becoming negative it may not give  valid answer like for one if +3 and for other -3
attack_status_t can_attack(position_t queen_1, position_t queen_2) {
    attack_status_t result;
    if (queen_1.row > 7 || queen_1.column > 7 || queen_2.row > 7 || queen_2.column > 7 || ((queen_1.row == queen_2.row) && (queen_1.column == queen_2.column))) {
        return INVALID_POSITION;
    }
    
    if (queen_1.row == queen_2.row || queen_1.column == queen_2.column || abs((int) queen_1.row - (int) queen_2.row) == abs((int) queen_1.column - (int) queen_2.column)) {
        result = CAN_ATTACK;
    }
        
    else {
        result = CAN_NOT_ATTACK;
    }

    return result;
}