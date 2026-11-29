#include <gtest/gtest.h>
#include <MakersLlnMrw.h>

using namespace makerslln::mrw;

TEST(MethodResultTests, EmptyResultIsSuccessful)
{
    // Arrange
    MethodResult<void> result;

    // Assert
    EXPECT_TRUE(result.success());
    EXPECT_FALSE(result.failure());
    EXPECT_EQ(SeverityEnu::Ok, result.severity());
    EXPECT_EQ(0, result.notificationCount());
    EXPECT_FALSE(result.hasOverflow());
}