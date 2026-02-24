<?php
/**
 * Manage schema updates for the story component.
 *
 * See parent class component/upgrade_manager.inc
 * for instructions on usage.
 *
 * @author Andrew Green
 */


Fakoli::using("story", "component");

class StoryUpgradeManager extends UpgradeManager
{
	var $updateMap = array(
		"1.1"	=>	"sql:Added story table"
	);

	function __construct()
	{
		$this->component_name = "story";

		// sets the sqlFile name according to default
		parent::__construct();
	}
}

?>