select product_name , year, price
from sales a 
left join  Product b
on a.product_id=b.product_id
order by a.sale_id asc;
