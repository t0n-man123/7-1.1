#include <iostream>
#include <cstdlib>
using namespace std;
// Atherton Bunner; ahm drunked
int main() {
	// random time
	srand(time(0));
	// varorables
	int direction = 0;
	int people = 1;
	

	// loopy via beer
	while (people <= 10) {
		int x = 0;
		int y = 0;
		for (int i = 120; i >= 0; i--) {
			direction = rand() % 9 + 1;
			if (direction == 9) { // backward
				y--;
			}
			else if (direction == 8) { // backward and left
				y--;
				x++;
			}
			else if (direction == 7) { // left
				x++;
			}
			else if (direction == 6) { // left and forward
				x++;
				y++;
			}
			else if (direction == 5) { // forward
				y++;
			}
			else if (direction == 4) { // forward and right
				y++;
				x--;
			}
			else if (direction == 3) { // right
				x--;
			}
			else if (direction == 2) { // right and backward
				x--;
				y--;
			}	 // otherwise he fell over
		}
		cout << "Drunkard #" << people << ": finished at (" << x << ", " << y << ")" << endl;
		people++;
	}
}