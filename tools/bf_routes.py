"""Ordered checkpoints for each offline candidate replay."""
ROUTE='menu maps selection loading joined selected spawn turn move disconnect returned'.split()
END={'menu':'selection','loading':'loading','deployment':'selected','battle':'move','return-menu':'returned'}
ROUTES={'startup':['startup'],**{name:ROUTE[:ROUTE.index(end)+1] for name,end in END.items()}}
