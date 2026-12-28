-- Last updated: 12/28/2026, 7:41:46 PM
# Write your MySQL query statement below
SELECT email as Email
FROM Person
GROUP BY email
having count(email)>1;