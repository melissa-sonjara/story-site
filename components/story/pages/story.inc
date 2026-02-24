<?php
Fakoli::using("story");

$story_id = checkNumeric($_GET["story_id"]);

if ($story_id)
{
	$story = new Story($story_id);
}
else
{
	$story = Fakoli::get("story");
}

echo $story->format("<h1>{title:lower}</h1>");
echo $story->format("<p><a href='by_category#{category}'>{category}</a> | <a href='by_year#{year}'>{year}</a>");
echo $story->story;