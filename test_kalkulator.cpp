#include "pch.h"
#include "gtest/gtest.h"
#include "kalkulator.h"

TEST(KalkulatorTest, DodawanieDodatnich) {
    EXPECT_DOUBLE_EQ(dodaj(2.0, 3.0), 5.0);
}

TEST(KalkulatorTest, DodawanieUjemnych) {
    EXPECT_DOUBLE_EQ(dodaj(-2.0, -3.0), -5.0);
}

TEST(KalkulatorTest, DodawanieZerem) {
    EXPECT_DOUBLE_EQ(dodaj(0.0, 5.0), 5.0);
}

TEST(KalkulatorTest, MnozenieDodatnich) {
    EXPECT_DOUBLE_EQ(pomnoz(2.0, 3.0), 6.0);
}

TEST(KalkulatorTest, MnozenieUjemnych) {
    EXPECT_DOUBLE_EQ(pomnoz(-2.0, -3.0), 6.0);
}

TEST(KalkulatorTest, MnozeniePrzezZero) {
    EXPECT_DOUBLE_EQ(pomnoz(5.0, 0.0), 0.0);
}
