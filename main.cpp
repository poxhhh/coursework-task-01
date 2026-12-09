#include "tm_gof.h"
#include "tm_crtp.h"
#include "tm_eop.h"

int main() {
	gof::Circle circle_gof(5.0);
	gof::Square square_gof(5.0);
	circle_gof.describe();
	square_gof.describe();

	crtp::Circle circle_crtp(5.0);
	crtp::Square square_crtp(5.0);
	circle_crtp.describe();
	square_crtp.describe();

	eop::Circle circle_eop(5.0);
	eop::Square square_eop(5.0);
	circle_eop.describe();
	square_eop.describe();
}