<?
class StoryManifest
{
	static function getComponentDefinition()
	{
		$component = new Component();
		$component->name = "story";
		$component->description = "Story definition";
		$component->author = "Andrew Green";
		$component->version = "1.0";
		$component->priority = 20;
		$component->enabled = true;

		return $component;
	}

	static function getAdminMenu()
	{
		return array(
				"Site Content"	=> array
				(
						
						"Stories"	=>	array("page"		=>	"/admin/stories",
								"role"		=>	"admin,editor",
								"weight"	=>	99,
								"icon"		=>	"book-open")
				)
		);
	}

	static function subscribeToEvents()
	{
		return array(
					"upgradeComponent"		=>	'StoryManager::upgradeComponent',
					"ComponentScanComplete"	=>	'StoryManager::setDefaults',
					"ResolveIdentifier"		=>	'StoryManager::displayStory',
					"EnumerateItems"		=>	'StoryManager::enumerateItems'
					//TODO: Add Event Registrations here
		);
	}
}

?>