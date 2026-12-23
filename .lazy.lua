return {
	{ "mrcjkb/rustaceanvim", enabled = false },
	{
		"nvim-neotest/neotest",
		optional = true,
		opts = { adapters = { ["rustaceanvim.neotest"] = false } },
	},
}
