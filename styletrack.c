#include <stdio.h>

int main()
{
    int gender, season, category, qty, choice = 1;

    int mw_trouser = 5, mw_jacket = 4;
    int mr_jacket = 6, mr_jogger = 6;
    int ms_tshirt = 10, ms_linen = 5;

    int ww_coat = 4, ww_kurtha = 6;
    int wr_poncho = 5, wr_jeans = 6;
    int ws_maxi = 5, ws_capri = 6;

    int ct_trouser=0, ct_jacket=0, ct_rjacket=0, ct_jogger=0;
    int ct_tshirt=0, ct_linen=0, ct_coat=0, ct_kurtha=0;
    int ct_poncho=0, ct_jeans=0, ct_maxi=0, ct_capri=0;

    float total = 0, discount = 0, final_bill = 0;

    printf("=============================================\n");
    printf("        STYLE TRACK - NEW YEAR SALE\n");
    printf("      25% OFF ON ORDERS ABOVE Rs 1500\n");
    printf("=============================================\n");

    while (choice == 1)
    {

            while (1)
            {
            printf("\nSelect Gender\n1. Men\n2. Women\nEnter: ");
            scanf("%d", &gender);

            if (gender == 1 || gender == 2)
                break;
            else
                printf("Invalid option entered\n");
            }


        while (1)
        {
            printf("\nSelect Season\n1. Winter\n2. Rainy\n3. Summer\nEnter: ");
            scanf("%d", &season);

            if (season == 1 || season == 2 || season == 3)
                break;
            else
                printf("Invalid option entered\n");
        }

        if (gender == 1)
        {

            if (season == 1)
            {
                printf("1. Woollen Trousers Rs1200 (Stock %d)\n", mw_trouser);
                printf("2. Puffer Jackets  Rs2000 (Stock %d)\n", mw_jacket);
                scanf("%d", &category);
                printf("Qty: "); scanf("%d", &qty);

                if (category == 1 && qty <= mw_trouser)
                {
                    mw_trouser -= qty; ct_trouser += qty; total += qty * 1200;
                }
                else if (category == 2 && qty <= mw_jacket)
                {
                    mw_jacket -= qty; ct_jacket += qty; total += qty * 2000;
                }
                else
                    printf("Invalid choice or stock unavailable\n");
            }

            else if (season == 2)
            {
                printf("1. Rain Jackets   Rs1500 (Stock %d)\n", mr_jacket);
                printf("2. Nylon Joggers  Rs900  (Stock %d)\n", mr_jogger);
                scanf("%d", &category);
                printf("Qty: "); scanf("%d", &qty);

                if (category == 1 && qty <= mr_jacket)
                {
                    mr_jacket -= qty; ct_rjacket += qty; total += qty * 1500;
                }
                else if (category == 2 && qty <= mr_jogger)
                {
                    mr_jogger -= qty; ct_jogger += qty; total += qty * 900;
                }
                else
                    printf("Invalid choice or stock unavailable\n");
            }

            else
            {
                printf("1. T-Shirts     Rs500  (Stock %d)\n", ms_tshirt);
                printf("2. Linen Pants Rs1100 (Stock %d)\n", ms_linen);
                scanf("%d", &category);
                printf("Qty: "); scanf("%d", &qty);

                if (category == 1 && qty <= ms_tshirt)
                {
                    ms_tshirt -= qty; ct_tshirt += qty; total += qty * 500;
                }
                else if (category == 2 && qty <= ms_linen)
                {
                    ms_linen -= qty; ct_linen += qty; total += qty * 1100;
                }
                else
                    printf("Invalid choice or stock unavailable\n");
            }
        }

        else
        {
            if (season == 1)
            {
                printf("1. Kashmir Coat   Rs1800 (Stock %d)\n", ww_coat);
                printf("2. Woollen Kurtha Rs1300 (Stock %d)\n", ww_kurtha);
                scanf("%d", &category);
                printf("Qty: "); scanf("%d", &qty);

                if (category == 1 && qty <= ww_coat)
                {
                    ww_coat -= qty; ct_coat += qty; total += qty * 1800;
                } else if (category == 2 && qty <= ww_kurtha)
                {
                    ww_kurtha -= qty; ct_kurtha += qty; total += qty * 1300;
                }
                else
                    printf("Invalid choice or stock unavailable\n");
            }

            else if (season == 2)
            {
                printf("1. Poncho Jackets Rs1500 (Stock %d)\n", wr_poncho);
                printf("2. Denim Jeans    Rs1100 (Stock %d)\n", wr_jeans);
                scanf("%d", &category);
                printf("Qty: "); scanf("%d", &qty);

                if (category == 1 && qty <= wr_poncho)
                {
                    wr_poncho -= qty; ct_poncho += qty; total += qty * 1500;
                }
                else if (category == 2 && qty <= wr_jeans) {
                    wr_jeans -= qty; ct_jeans += qty; total += qty * 1100;
                }
                else
                    printf("Invalid choice or stock unavailable\n");
            }

            else
            {
                printf("1. Maxi Dress      Rs1800 (Stock %d)\n", ws_maxi);
                printf("2. Capri Trousers  Rs900  (Stock %d)\n", ws_capri);
                scanf("%d", &category);
                printf("Qty: "); scanf("%d", &qty);

                if (category == 1 && qty <= ws_maxi)
                {
                    ws_maxi -= qty; ct_maxi += qty; total += qty * 1800;
                }
                else if (category == 2 && qty <= ws_capri)
                {
                    ws_capri -= qty; ct_capri += qty; total += qty * 900;
                }
                else
                    printf("Invalid choice or stock unavailable\n");
            }
        }

        printf("\nContinue shopping? (1-Yes / 0-No): ");
        scanf("%d", &choice);
    }

    printf("\n------------ CART ------------\n");
    if(ct_trouser) printf("Woollen Trousers x%d\n", ct_trouser);
    if(ct_jacket) printf("Puffer Jackets x%d\n", ct_jacket);
    if(ct_rjacket) printf("Rain Jackets x%d\n", ct_rjacket);
    if(ct_jogger) printf("Nylon Joggers x%d\n", ct_jogger);
    if(ct_tshirt) printf("T-Shirts x%d\n", ct_tshirt);
    if(ct_linen) printf("Linen Pants x%d\n", ct_linen);
    if(ct_coat) printf("Kashmir Coats x%d\n", ct_coat);
    if(ct_kurtha) printf("Woollen Kurtha x%d\n", ct_kurtha);
    if(ct_poncho) printf("Poncho Jackets x%d\n", ct_poncho);
    if(ct_jeans) printf("Denim Jeans x%d\n", ct_jeans);
    if(ct_maxi) printf("Maxi Dress x%d\n", ct_maxi);
    if(ct_capri) printf("Capri Trousers x%d\n", ct_capri);

    if (total > 1500)
        discount = total * 0.25;

    final_bill = total - discount;

    printf("\n**Freebie**\n");
    printf("A small token of elegance to welcome the New Year.\n");
    printf("Reusable Cotton Carry Bag\n");

    printf("\n\n------------ BILL ------------\n");
    printf("Total Amount : Rs %.2f\n", total);
    printf("Discount     : Rs %.2f\n", discount);
    printf("Payable      : Rs %.2f\n", final_bill);

    printf("\nThank you for shopping with STYLE TRACK\n");

    return 0;
}
