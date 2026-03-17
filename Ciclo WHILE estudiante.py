#Eduardo Covarrubias Martinez
#ID:00605127
#Tecnologias de la informacion y negocios digitales

total_est = int(input("Cuantos estudiantes hay: "))

i = 1
prom_grupo = 0
mejor_prom = 0
mejor_est = ""

while i <= total_est:

    nombre = input("\nNombre del estudiante: ")
    materias = int(input("Cuantas materias cursa: "))

    j = 1
    prom_est = 0

    while j <= materias:

        n1 = float(input("Nota 1: "))
        n2 = float(input("Nota 2: "))
        n3 = float(input("Nota 3: "))

        definitiva = n1*0.30 + n2*0.30 + n3*0.40

        print("Definitiva:", definitiva)

        prom_est = prom_est + definitiva

        j += 1

    prom_est = prom_est / materias

    print("Promedio del estudiante:", prom_est)

    prom_grupo += prom_est

    if prom_est > mejor_prom:
        mejor_prom = prom_est
        mejor_est = nombre

    i += 1

prom_grupo = prom_grupo / total_est

print("\nPromedio del grupo:", prom_grupo)
print("Mejor estudiante:", mejor_est, "con", mejor_prom)