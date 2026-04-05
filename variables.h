const int l = 0; // left wheel motor wire is plugged into motor port 3
const int r = 3; // right wheel motor wire is plugged into motor  port 0
const int claw = 0;  // claw is plugged into servo port 0
const int arm = 3;   // arm is plugged into servo port 3
/***************************************** Functions  **********************/

void fastForward (int dist); // Moves forwards by the amount of  centimeters you set inside the ()  
void backward(int dist); // Moves backwards by the amount of centimeters you set inside the ()
void mediumForward (int dist); // moves forward at 1100 instead of 1400
void  l90(); //perfect left 90 degree turn
void r90(); //perfect right 90 degree turn
void anglel(); //angle the robot to the left 
void angler(); //angle the robot to the right 
void claw_down()
{
    enable_servos();
    set_servo_position(arm,510);
    msleep(400);
}
void claw_up()
{
    enable_servos();
    set_servo_position(arm,1872);
    msleep(400);
}
void close_claw()
{
    enable_servos();
    set_servo_position(claw,500);
    msleep(400);
}
void open_claw()
{
    enable_servos();
    set_servo_position(claw,810);
    msleep(400);
}

void GoForwardMedium (int distance);
void GoForwardFast (int distance);
/********************************* Functions Definitions ******************/

void fastForward (int dist)
{
    cmpc(l);
    cmpc(r);
    int dist_adj = 80; // subtracts  or add 80 from disrtance in the event that the robot overshoots or understhoots
    int distance = dist*82-dist_adj; // converts from cm to ticks
    while(gmpc(l)< distance ) //full speed forward
    {
        mav(r,700);
        mav(l,700);
    }
    mav(l,0);
    mav(r,0);
    msleep(200);
}

void mediumForward (int dist)
{
    cmpc(l);
    int distance = dist*82; // converts from cm to ticks
    while(gmpc(l)< distance ) //full speed forward
    {
        mav(l,1000);
        mav(r,1000);
    }
    mav(l,0);
    mav(r,0);
    msleep(200);
}

void backward(int dist)
{
    cmpc(l); // clears left wheel
    int distance = (sqrt(dist*dist))*-82; //convert from cm to ticks
    while(gmpc(l)>distance  ) // full speed backwards
    {
        mav(l,-700);
        mav(r,-700);
    }
   
        mav(l,0);
        mav(r,0);
    }
void l90()
{
    cmpc(r); //clears left wheel
    int distance  = 1000; // set value for perfect 90 degree turn in ticks
    while (gmpc(r)<distance) // full speed for first 75% of distance
    {
        mav(l,-1400);
        mav(r,1400);
    }
mav (l,0);
    mav (r,0);
}

void r90()
{
    cmpc(r); //clears left wheel
    int distance  = 1000; // set value for perfect 90 degree turn in ticks
    while (gmpc(r)>distance*-1) // full speed for first 75% of distance
    {
        mav(l,1400);
        mav(r,-1400);
    }
mav (l,0);
    mav (r,0);
}

/*
//Goes forward for a distance in cm at 700 mav speed
 void GoForwardMedium (int distance) //speed in mav units distance in cm
{
     int dist = distance * 82; //converts distance in cm to ticks
     int dist_adj = 16; //adjust for under or over shooting HARD CODED
     int adjusted_dist = dist-dist_adj; //adjusted for over or undershooting
     
     int l_adj = 0; //adjust for curving due to motor differences left wheel HARD CODED
     int r_adj = 0; //adjust for curving due to motor differences right wheel HARD CODED
     int speed = 700;
     int l_speed = speed+l_adj; //adjusted speed for left wheel
     int r_speed = speed+r_adj; //adjusted speed for right wheel
     
     cmpc(r);
cmpc(l);
     
   
     while (gmpc(l)< adjusted_dist)
     {
         mav(l,l_speed);
         mav(r,r_speed);
     }
     mav(l,0);
     mav(r,0);
     msleep(50);
}
 */

void GoForwardFast (int distance) //speed in mav units distance in cm
{
     int dist = distance * 82; //converts distance in cm to ticks
     int dist_adj = 20; //adjust for under or over shooting HARD CODED
     int adjusted_dist = dist-dist_adj; //adjusted for over or undershooting
     
     int l_adj = -15; //adjust for curving due to motor differences left wheel HARD CODED
     int r_adj = 0; //adjust for curving due to motor differences right wheel HARD CODED
     int speed = 1350;
     int l_speed = speed+l_adj; //adjusted speed for left wheel
     int r_speed = speed+r_adj; //adjusted speed for right wheel
     
     cmpc(r);
cmpc(l);
     
     
     while (gmpc(l)< adjusted_dist)
     {
         mav(l,l_speed);
         mav(r,r_speed);
     }
     mav(l,0);
     mav(r,0);
     msleep(50);
}

void anglel()
{
     mav (l,700);
    mav(r,0);
    msleep(350);
}

void angler()
{
    
     mav (l,0);
    mav(r,600);
    msleep(300);
}
    
