#pragma once

#define UTC_OFFSET 2

enum time {
	second = 0x00,
	minute = 0x02,
	hour = 0x04,
	weekday = 0x06,
	dayOfMonth = 0x07,
	month = 0x08,
	year = 0x09,
	century = 0x32
};

int getTime(enum time reg);