<?php
Fakoli::using("story");

$folio = GroupedQuery::create('Story', "ORDER BY category, year", "category")->execute();

foreach($folio as $category => $stories)
{
	echo "<a name='{$category}'></a><h1>{$category}</h2>\n<ul>";
	foreach($stories as $story)
	{
		echo $story->format("<li><a href='{identifier}'>{title:lower}</li>\n");
	}
	echo "</ul>\n";
}
