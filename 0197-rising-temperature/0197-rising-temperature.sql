select e.id from Weather e 
join Weather v 
where DATEDIFF(e.recordDate,v.recordDate) =1 and e.temperature>v.temperature;