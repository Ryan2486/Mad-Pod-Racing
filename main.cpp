#include <iostream>

using namespace std;

/**
 * Constraints:
 * 2 Pods per player
 * each Pod has:
 *  - one boost available per race
 *  - can use a shield to avoid collision damage but can't thrust for 3 turns
 *  - can rotate a maximum of 18 degrees per turn
 *  - can thrust between 0 and 100 each turn
 *  - each Pod has a hitbox radius of 400 units
 * Friendly and opponent Pods can collide
 * Friction: 0.85 applied to speed each turn
 * Checkpoints are circles with a radius of 600 units
 **/


int main()
{
    int laps;
    cin >> laps; cin.ignore();
    int checkpoint_count;
    cin >> checkpoint_count; cin.ignore();
    for (int i = 0; i < checkpoint_count; i++) {
        int checkpoint_x;
        int checkpoint_y;
        cin >> checkpoint_x >> checkpoint_y; cin.ignore();
    }

    // game loop
    while (1) {
        for (int i = 0; i < 2; i++) {
            int x; // x position of your pod
            int y; // y position of your pod
            int vx; // x speed of your pod
            int vy; // y speed of your pod
            int angle; // angle of your pod
            int next_check_point_id; // next check point id of your pod
            cin >> x >> y >> vx >> vy >> angle >> next_check_point_id; cin.ignore();
        }
        for (int i = 0; i < 2; i++) {
            int x_2; // x position of the opponent's pod
            int y_2; // y position of the opponent's pod
            int vx_2; // x speed of the opponent's pod
            int vy_2; // y speed of the opponent's pod
            int angle_2; // angle of the opponent's pod
            int next_check_point_id_2; // next check point id of the opponent's pod
            cin >> x_2 >> y_2 >> vx_2 >> vy_2 >> angle_2 >> next_check_point_id_2; cin.ignore();
        }

        // Write an action using cout. DON'T FORGET THE "<< endl"
        // To debug: cerr << "Debug messages..." << endl;


        // You have to output the target position
        // followed by the power (0 <= thrust <= 100)
        // i.e.: "x y thrust"
        cout << "8000 4500 100" << endl;
        cout << "8000 4500 100" << endl;
    }
}

using namespace std;