#include "can_frame.hpp"

namespace can {

    bool is_valid(const CanFrame &frame){

        if(frame.id > MAX_STANDARD_ID  || frame.length > MAX_STANDARD_LENGTH)
            return false;

        return true;
    }
}