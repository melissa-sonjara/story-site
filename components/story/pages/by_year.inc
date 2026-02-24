<?php
Fakoli::using("story");

$folio = GroupedQuery::create('Story', "ORDER BY year, title", "year")->execute();

foreach($folio as $year => $stories)
{
	echo "<a name='{$year}'></a><h1>{$year}</h2>\n<ul>";
	foreach($stories as $story)
	{
		echo $story->format("<li><a href='{identifier}'>{title:lower}</li>\n");
	}
	echo "</ul>\n";
}
