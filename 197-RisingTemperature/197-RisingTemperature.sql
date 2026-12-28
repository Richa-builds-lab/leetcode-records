-- Last updated: 12/28/2026, 7:41:31 PM
SELECT w2.id
FROM Weather w1
inner join Weather w2 on DATEDIFF(w2.recordDate, w1.recordDate) = 1
where w2.temperature > w1.temperature;

