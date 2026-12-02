# Write your MySQL query statement below
select score,
(
    select count(distinct score)
    from Scores s2
    where s2.score>= s1.score
) as 'rank'
from Scores s1
order by score desc;

-- alter table Scores
-- add column rank int auto_increment; 