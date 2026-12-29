#ifndef _TEMPERATURE_UTILITIES_H_
#define _TEMPERATURE_UTILITIES_H_

namespace Utilities {

	inline double celciusToFahrenheit(double temperatureCelcius) {
		return (temperatureCelcius * (9.0 / 5.0)) + 32.0;
	}

	inline double fahrenheitToCelcius(double temperatureFahrenheit) {
		return (temperatureFahrenheit - 32.0) * (5.0 / 9.0);
	}

}

#endif // _TEMPERATURE_UTILITIES_H_
