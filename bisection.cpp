#include <iostream>;
#include <random>;
using namespace std;

double mc_minima(double f(double), double x, double T0, long long int simSteps )
{
	random_device rg;
	uniform_real_distribution<double> randDx(-1.0, 1.0);
	uniform_real_distribution<double> randOne(0, 1);

	ofstream outputFile("");
}
