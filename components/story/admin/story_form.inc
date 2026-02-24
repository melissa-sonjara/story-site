<?php
Fakoli::using("story");

$story_id = checkNumeric($_GET["story_id"]);

$story = new Story();
if ($story_id) $story->load($story_id);

$form = new AutoForm($story);
$form->dropdown("category")->allowAddEntry();

if ($method == "POST")
{
	if ($form->save())
	{
		redirect("stories");
	}
}

$script .= $form->writeScript();
$form->drawForm();