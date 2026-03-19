#include <kipr/wombat.h>

int main()
{
    printf("Hello World\n");
    enable_servos();
    
    set_servo_position(2,1024);
    mav(0,1000);   //drives forward
    mav(1,1000);
    mav(2,1000);
    mav(3,1000);
    msleep(4000);
    ao();
    msleep(1000);
    mav(0,1000);    //turns right
    mav(1,-1000);
    mav(2,1000);
    mav(3,-1000);
    msleep(1800);
    ao();
    msleep(1000);
    cmpc(0);    //follows black line until intersection
    while(gmpc(0) < 7000)
        {
            if (analog(1) <= 3750 && analog(2) <= 3500)//if both senors detect white go fast
            {
                mav(0,750);
                mav(1,750);

                mav(2, 750);
                mav(3, 750);
            }
            if (analog(1) >= 3750 && analog(2) <= 3500)// analog 1 is detecting black
            {
                mav(0,750);
                mav(1,500);
                mav(2,750);
                mav(3,500);
            }
            if (analog(1) <= 3750 && analog(2) >= 3500)//analog 2 is detecting black
            {
                mav(0,750);
                mav(1,750);
                mav(2,500);
                mav(3,500);
            }
            if (analog(1) >= 3750 && analog(2) >= 3500)// both analog senors detect black
            {
                mav(0,750);
                mav(1,750);
                mav(2,750);
                mav(3,750);
            }
        }
    
    mav(0,-1000);  //backs up
    mav(1,-1000);
    mav(2,-1000);
    mav(3,-1000);
    msleep(2000);
    ao();
    msleep(1000);
    set_servo_position(0,1300);
    ao();
    msleep(1000);
    set_servo_position(1,2047);
    ao();
    msleep(1000);
    mav(0,-500);    ///turns left to big cube
    mav(1,500);
    mav(2,-500);
    mav(3,500);
    msleep(1650);
    ao();
    msleep(1000);
    mav(0,500);    //drives towards big cube
    mav(1,500);
    mav(2,500);
    mav(3,500);
    msleep(500);
    ao();
    msleep(1000);
    set_servo_position(0,2047); //lowers arm
    ao();
    set_servo_position(1,600);  //grabs cube
    ao();
    msleep(1000);
    set_servo_position(0,1800);  //lifts cube 
    ao();
    msleep(1000);
    mav(0,-1000);   //backs up with cube
    mav(1,-1000);
    mav(2,-1000);
    mav(3,-1000);
    msleep(1000);
    mav(0,1000);   //turns right
    mav(1,-1000);
    mav(2,1000);
    mav(3,-1000);
    msleep(3000);
    ao();
    msleep(1000);
    set_servo_position(1,1100);  //drops cube
    ao();
    msleep(1000);
    msleep(1000);
    mav(0,-1000);   //turns left
    mav(1,1000);
    mav(2,-1000);
    mav(3,1000);
    msleep(3000);
    ao();
    msleep(1000);
    
    set_servo_position(0,1400);
    mav(0,500); //drives forward
    mav(1,500);
    mav(2,500);
    mav(3,500);
    msleep(1000);
    mav(0,500); //turns right
    mav(1,-500);
    mav(2,500);
    mav(3,-500);
    msleep(1600);
    mav(0,500); //drives forward
    mav(1,500);
    mav(2,500);
    mav(3,500);
    msleep(5000);
     mav(0,500); //turns to open door (back of robot facing doors)
    mav(1,-500); 
    mav(2,500);
    mav(3,-500);
    msleep(3870);
    mav(0,-500); //backs up
    mav(1,-500); 
    mav(2,-500);
    mav(3,-500);
    msleep(1500);
    mav(0,500);  //slides door to the left
    mav(1,-500);
    mav(2,-500);
    mav(3,500);
    msleep(4500);
    mav(0,-500);
    mav(1,500);   // slides door to the right
    mav(2,500);
    mav(3,-500);
    msleep(7500);
    mav(0,500);
    mav(1,-500);   //goes back to center 
    mav(2,-500);
    mav(3,500);
    msleep(3500);
    mav(0,1000);
    mav(1,1000);   //drives forward 
    mav(2,1000);
    mav(3,1000);
    msleep(1800);
    mav(0,1000); //turns to grab botguy
    mav(1,-1000); 
    mav(2,1000);
    mav(3,-1000);
    msleep(4225);
    ao();
    msleep(500);
    set_servo_position(1,1800);
    ao();
    msleep(500);
    mav(0,1000); //goes forward toward botguy
    mav(1,1000); 
    mav(2,1000);
    mav(3,1000);
    msleep(2500);
    ao();
    msleep(1000);
    set_servo_position(0,1900);  //lowers arm
    ao();
    msleep(500);
    set_servo_position(1,0);    //grabs botguy
    ao();
    msleep(500);
    set_servo_position(0,1500);    //lists botguy
    ao();
    msleep(500);
    mav(0,-1000); //backs up with botguy
    mav(1,-1000); 
    mav(2,-1000);
    mav(3,-1000);
    msleep(2000);
    mav(0,-1000); //turns left with botguy
    mav(1,1000); 
    mav(2,-1000);
    mav(3,1000);
    msleep(2000);
    cmpc(0);    //follows black line until mpc
    while(gmpc(0) < 6500)
        {
            if (analog(1) <= 3750 && analog(2) <= 3500)//if both senors detect white go fast
            {
                mav(0,750);
                mav(1,750);

                mav(2, 750);
                mav(3, 750);
            }
            if (analog(1) >= 3750 && analog(2) <= 3500)// analog 1 is detecting black
            {
                mav(0,750);
                mav(1,500);
                mav(2,750);
                mav(3,500);
            }
            if (analog(1) <= 3750 && analog(2) >= 3500)//analog 2 is detecting black
            {
                mav(0,750);
                mav(1,750);
                mav(2,500);
                mav(3,500);
            }
            if (analog(1) >= 3750 && analog(2) >= 3500)// both analog senors detect black
            {
                mav(0,750);
                mav(1,750);
                mav(2,750);
                mav(3,750);
            }
        }
    ao();
    msleep(1000);
    mav(0,-1000); //turns left with botguy
    mav(1,1000); 
    mav(2,-1000);
    mav(3,1000);
    msleep(2000);
    mav(0,1000); //goes forward with botguy 
    mav(1,1000); 
    mav(2,1000);
    mav(3,1000);
    msleep(2000);
    ao();
    msleep(500);
    set_servo_position(0,1900);
    ao();
    msleep(500);
    set_servo_position(1,1800);
    return 0;
}