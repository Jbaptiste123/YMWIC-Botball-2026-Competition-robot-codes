#include <kipr/wombat.h>
#include <variables.h>

void teststraight();

int main()
{
    claw_up(); //starts with the claw up 
    // wait_for_light(0); // light sensor in port 0 
    shut_down_in (119); 
    // msleep(30000); // 30 seconds waiting time 


    fastForward (95); // this is actually slow forward goes at 700 
    mediumForward(11); // this is actually fast forward goes at 1000
    ao();
    anglel(); // turn a little and face the pom pom 
    ao();
    msleep(100);
    claw_down();  //brings claw down to push the pom poms down 

    /*anglel(); */ //angle left so we have more space for the cone grabber 
    backward(10);//go back to get poms
    angler(); //angle to the left to striaghten up
    backward(50); 
    angler(); //angle to right to straighten up
    backward(54);//go backwards with poms until the dock is reached
    msleep(300);
    fastForward(5);
    msleep(300);
    claw_up();




    //backward(95);

    return 0;
}
