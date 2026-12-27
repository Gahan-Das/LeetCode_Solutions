char* trafficSignal(int timer) {
    if(timer == 0){ // If timer is 0, return Green
        return "Green";
    }else if(timer == 30){ // If timer is 30, return Orange
        return "Orange";
    }else if(timer > 30 && timer <= 90){ // If timer is greater than 30, but less than and equal to 90, return Red
        return "Red";
    }else{ // Return Invalid if nothing above matches
        return "Invalid";
    }
}