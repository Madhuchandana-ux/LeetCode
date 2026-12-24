WITH daily_revenue AS (
    SELECT
        visited_on,
        SUM(amount) AS day_amount
    FROM Customer
    GROUP BY visited_on
),
windowed AS (
    SELECT
        visited_on,
        SUM(day_amount) OVER (
            ORDER BY visited_on
            RANGE BETWEEN INTERVAL 6 DAY PRECEDING AND CURRENT ROW
        ) AS amount,
        ROUND(
            AVG(day_amount) OVER (
                ORDER BY visited_on
                RANGE BETWEEN INTERVAL 6 DAY PRECEDING AND CURRENT ROW
            ),
            2
        ) AS average_amount,
        MIN(visited_on) OVER () AS first_day
    FROM daily_revenue
)
SELECT
    visited_on,
    amount,
    average_amount
FROM windowed
WHERE visited_on >= first_day + INTERVAL 6 DAY
ORDER BY visited_on ASC;