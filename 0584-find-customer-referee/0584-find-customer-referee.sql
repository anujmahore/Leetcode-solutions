-- Write your PostgreSQL query statement below
select name from Customer
where referee_id != 2 or referee_id is null;

-- Remember: NULL comparisons require IS NULL or IS NOT NULL, not = NULL or != NULL.

