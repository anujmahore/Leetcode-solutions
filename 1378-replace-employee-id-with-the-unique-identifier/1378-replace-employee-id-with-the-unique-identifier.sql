-- Write your PostgreSQL query statement below
select name , unique_id
from Employees a left join EmployeeUNI b
on a.id = b.id