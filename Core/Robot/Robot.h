#ifndef ROBOT_CLASS_H
#define ROBOT_CLASS_H



class Robot
{
    public:
        struct Pos {float X; float Y; }; // nested type
    private:
        // Attributes describing robot's movement in a 2-directional space
        Pos Position; // Position on x- and y-axis
        float theta;  // Robot orientation
        float vel;    // Robot's linear velocity
        float omega;  // Robot's angular velocity
        float omegaR; // Right wheel angular velocity
        float omegaL; // Left wheel angular velocity
        // Attributes describing Robot's physical characteristics
        float r;     // Wheel radius in m (distance from the center of a wheel to its outer tire edge)
        float L;     // wheelbase, i.e. distance between the wheels in m (distance between the center of the left wheel and the center of the right wheel)
    public:
        // Constructors
        Robot(float x, float y, float theta, const float r, const float L); // Parameterized constructor
        // Getter functions
        float Get_x_axis() const;
        float Get_y_axis() const;
        float Get_orientation() const;
        float Get_linear_vel() const;
        float Get_angular_vel() const;
        // Setter functions
        void Set_L_angular_vel(float omega_L);
        void Set_R_angular_vel(float omega_R);
        // Generic functions
        Pos Get_position() const;
        float Calculate_angular_vel();
        float Calculate_linear_vel();
        void Update_Pos_Orientat(float DeltaT);

        //~Robot(); // Destructor

};


#endif // ROBOT_CLASS_H