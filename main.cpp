#include <iostream>
#include <vector>

using namespace std;

/**
 * Constraints:
 *
 * 2 Pods per player
 *
 * each Pod has:
 *  - one boost available per race
 *  - can use a shield to avoid collision damage but can't thrust for 3 turns
 *  - can rotate a maximum of 18 degrees per turn
 *  - can thrust between 0 and 100 each turn
 *  - each Pod has a hitbox radius of 400 units
 *
 * Friendly and opponent Pods can collide
 *
 * Friction: 0.85 applied to speed each turn
 *
 * Checkpoints are circles with a radius of 600 units
 *
 * Output : for each Pod: target coordinates and thrust value or "BOOST" or "SHIELD"
 **/

struct Point {
    int x;
    int y;
};

struct Pod {
    Point p;
    int vx;
    int vy;
    int angle;
    int next_check_point_id;
};

string solver(const Pod& me, const Pod& myFriend, const vector<Pod>& opponents, const vector<Point>& checkpoints) {
    // Implement your strategy here
    return "8000 4500 100";
}


[[noreturn]] int main()
{
    int laps;
    cin >> laps; cin.ignore();
    int checkpoint_count;
    cin >> checkpoint_count; cin.ignore();
    vector<Point> checkpoints;
    for (int i = 0; i < checkpoint_count; i++) {
        Point checkPoint;
        cin >> checkPoint.x >> checkPoint.y; cin.ignore();
        checkpoints.push_back(checkPoint);
    }

    while (true) {
        vector<Pod> myPods;
        for (int i = 0; i < 2; i++) {
            Pod pod;
            cin >> pod.p.x >> pod.p.y >> pod.vx >> pod.vy >> pod.angle >> pod.next_check_point_id; cin.ignore();
            myPods.push_back(pod);
        }
        vector<Pod> opponentPods;
        for (int i = 0; i < 2; i++) {
            Pod pod;
            cin >> pod.p.x >> pod.p.y >> pod.vx >> pod.vy >> pod.angle >> pod.next_check_point_id; cin.ignore();
            opponentPods.push_back(pod);
        }


        for (int i = 0; i < 2; i++) {
            cout << solver(myPods[i], myPods[1 - i], opponentPods, checkpoints) << endl;
        }
    }
}

using namespace std;