-- Last updated: 12/28/2026, 7:41:49 PM
# Write your MySQL query statement below
SELECT firstName, lastName, city, state 
from Person p
LEFT JOIN Address a on p.personId = a.personId;