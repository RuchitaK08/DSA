select actor_id, director_id
from ActorDirector 
group by Actor_id ,Director_id
having count(*)>=3;




