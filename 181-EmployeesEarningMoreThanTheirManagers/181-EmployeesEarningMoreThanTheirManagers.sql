-- Last updated: 12/28/2026, 7:41:47 PM
SELECT e1.name as Employee
FROM Employee e1
JOIN Employee e2
ON e1.managerId = e2.id
WHERE e1.salary > e2.salary;