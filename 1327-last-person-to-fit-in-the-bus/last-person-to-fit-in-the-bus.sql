WITH RunningQueue AS (
    SELECT
        person_name,
        turn,
        SUM(weight) OVER (ORDER BY turn) AS Total
    FROM Queue
)
SELECT person_name
FROM RunningQueue
WHERE Total <= 1000
ORDER BY turn DESC
LIMIT 1;