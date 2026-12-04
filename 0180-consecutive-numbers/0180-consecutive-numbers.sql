with cte as (
    select id , num , 
    Lead(num , 1) over (order by id) as nextValue,
    Lead(num , 2) over (order by id) as secondValue
    from Logs
)

select distinct(num) as ConsecutiveNums from cte
where num = nextValue and num = secondValue;